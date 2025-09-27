//ABSTRACT BASE CLASS AND PURE VIRTUAL FUNCTION.
#include<iostream>
using namespace std;
//Abstract Class ek esi class hoti he jisme ek pure virtual function hota hi hota h aur woh virtual function ko haar baar
//redefine karna zaruri bhi h.

class CWH{//this is a base class
    protected:
    string title;
    float rating;
    public:
    CWH(string s, float r){
        title=s;
        rating=r;
    }
    //  void display(void){cout<<"bogus code";}
    virtual void display(void)=0;//making it a pure virtual function.
};

class CWHvideo:public CWH{
    float videolength;
    public:
    CWHvideo(string s,float r,float vl):CWH(s,r){
        videolength=vl;
    }
    void display(void){
        cout<<"this is an amazing video with title "<<title<<endl;
        cout<<"ratings "<<rating<<" out of 5 is "<<endl;
        cout<<"the length of the video is "<<videolength<<endl;
    }
};
class CWHtext:public CWH{
    int words;
    public:
    CWHtext(string s,float r,int wc):CWH(s,r){
        words=wc;
    }
    void display(){
       cout<<"this is a text editorial with title "<<title<<endl;
       cout<<"ratings "<< rating <<" out of 5 is "<<endl;
       cout<<"the length of the text is "<<words<<endl;
    }
};

int main(){
    string title;
    float rating ,vlen;
    int words;
    
    cout<<"VIDEO INFORMATION"<<endl;
    title = "django tutorials";
    rating = 4.77;
    vlen = 4.89;
    CWHvideo djVideo(title , rating , vlen);
    // djVideo.display();



    cout<<"TEXT INFORMATION"<<endl;
    title="dj text";
    rating=4.29;
    words= 444;
    CWHtext djtext(title, rating, words);
    // djtext.display();

    CWH*tuts[2];

    tuts[1]=&djVideo;
    tuts[0]=&djtext;

    tuts[0]->display();
    tuts[1]->display();
    
    return 0;
}
//VIRTUAL FUNCTION EXAMPLES.
#include<iostream>
using namespace std;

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
    virtual void display(void){}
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
    
 
    title = "django tutorials";
    rating = 4.77;
    vlen = 4.89;
    CWHvideo djVideo(title , rating , vlen);
    // djVideo.display();



   
    title="dj text";
    rating=4.29;
    words= 444;
    CWHtext djtext(title, rating, words);
    // djtext.display();

    CWH* tuts[2];

    tuts[0]=&djtext;
    tuts[1]=&djVideo;

    tuts[0]->display();
    tuts[1]->display();
    
    return 0;
}

// Rules for virtual functions
// 1.They cannot be static
// 2.They are accessed by object pointers
// 3.Virtual functions can be a friend of another class
// 4.A virtual function in the base class might not be used.
// 5.If a virtual function is defined in a base class, there is no necessity of redefining it in the derived class
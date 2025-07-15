#include <jni.h>
#include <string>


extern "C" {
#include <ffmpeginclude/libavutil/avutil.h>
}


const char* getFFmpegVersion() {
    return av_version_info();
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_luoye_bzijkplayer_MainActivity_stringFromJNI(
        JNIEnv *env,
        jobject /* this */) {
    std::string hello = "Hello from C++";
    return env->NewStringUTF(hello.c_str());
}

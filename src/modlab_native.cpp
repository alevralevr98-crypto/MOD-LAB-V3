
#include <jni.h>
#include <android/log.h>

#define LOG_TAG "MOD_LAB_NATIVE"

extern "C"
JNIEXPORT jstring JNICALL
Java_com_modlab_MainActivity_getStatus(
    JNIEnv* env,
    jobject thiz
) {
    __android_log_print(
        ANDROID_LOG_INFO,
        LOG_TAG,
        "MOD LAB V4 Native Ready"
    );

    return env->NewStringUTF("MOD LAB V4 READY");
}

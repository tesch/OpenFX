//
// ofx-swift-shim.h
//
// Created by Marcel Tesch on 2026-05-10.
// Think different.
//

#ifndef ofx_swift_shim_h
#define ofx_swift_shim_h

#include <stdarg.h>
#include "ofx-native-v1.5_aces-v1.3_ocio-v2.3.h"
#include "ofxColour.h"
#include "ofxCore.h"
#include "ofxDialog.h"
#include "ofxDrawSuite.h"
#include "ofxGPURender.h"
#include "ofxImageEffect.h"
#include "ofxInteract.h"
#include "ofxKeySyms.h"
#include "ofxMemory.h"
#include "ofxMessage.h"
#include "ofxMultiThread.h"
#include "ofxOld.h"
#include "ofxOpenGLRender.h"
#include "ofxParam.h"
#include "ofxParametricParam.h"
#include "ofxPixels.h"
#include "ofxProgress.h"
#include "ofxProperty.h"
#include "ofxTimeLine.h"

void* paramGetValue_shim(OfxStatus (*paramGetValue)(OfxParamHandle paramHandle,
                                                    va_list* args));

void* paramGetValueAtTime_shim(OfxStatus (*paramGetValueAtTime)(OfxParamHandle paramHandle,
                                                                OfxTime time,
                                                                va_list* args));

void* paramGetDerivative_shim(OfxStatus (*paramGetDerivative)(OfxParamHandle paramHandle,
                                                              OfxTime time,
                                                              va_list* args));

void* paramGetIntegral_shim(OfxStatus (*paramGetIntegral)(OfxParamHandle paramHandle,
                                                          OfxTime time1,
                                                          OfxTime time2,
                                                          va_list* args));

void* paramSetValue_shim(OfxStatus (*paramSetValue)(OfxParamHandle paramHandle,
                                                    va_list* args));

void* paramSetValueAtTime_shim(OfxStatus (*paramSetValueAtTime)(OfxParamHandle paramHandle,
                                                                OfxTime time,
                                                                va_list* args));

#endif

#pragma once

#include <nan.h>

#include <nan_object_wrap.h>

#include "uiohook.h"

class HookProcessWorker : public Nan::AsyncProgressQueueWorker<uiohook_event>
{
  public:
  
    typedef Nan::AsyncProgressQueueWorker<uiohook_event>::ExecutionProgress HookExecution;
  
    HookProcessWorker(Nan::Callback * callback);
  
    void Execute(const HookExecution& progress);
  
    void HandleProgressCallback(const uiohook_event *event, size_t count);
  
    void Stop();
  
    const HookExecution* fHookExecution;
};

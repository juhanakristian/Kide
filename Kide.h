#pragma once

#include "IPlug_include_in_plug_hdr.h"

const int kNumPresets = 1;

enum EParams
{
  kParamGain = 0,
  kNumParams
};

enum EControlTags
{
  kNumCtrlTags
};

using namespace iplug;
using namespace igraphics;

class Kide final : public Plugin
{
public:
  Kide(const InstanceInfo& info);
  void SendNoteOn(int step, int offset);

#if IPLUG_DSP // http://bit.ly/2S64BDd
public:
  void ProcessBlock(sample** inputs, sample** outputs, int nFrames) override;
  void ProcessMidiMsg(const IMidiMsg& msg) override;
#endif

private:
  int mPrevStep = -1;
};

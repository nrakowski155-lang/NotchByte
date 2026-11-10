// rea decompile_all
// name: FUN_100161fe0
// address: 0x100161fe0
// body: available
// range: 0x100161fe0-0x1001624bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100161fe0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,ulong param_6,CGFloat param_7,Path param_8,Angle param_9,
                  undefined1 param_10,CGAffineTransform param_11,Path param_12)

{
  CGPoint to;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  _CGRectGetHeight();
  _CGRectGetHeight(param_2,param_3,param_4,param_5);
  to.unknown = (undefined *)SwiftUI::Path::init();
  _CGRectGetMinX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  SwiftUI::Path::move(to,(Path)param_7.unknown);
  _CGRectGetMinX(param_2,param_3,param_4,param_5);
  if ((param_6 & 1) == 0) {
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    local_c0 = 0x3ff0000000000000;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0x3ff0000000000000;
    local_a0 = 0;
    uStack_98 = 0;
    param_7.unknown = (undefined *)&local_c0;
    to.unknown = (undefined *)0x0;
    SwiftUI::Path::addArc
              ((CGPoint)0x0,param_7,(Angle)param_8.unknown,param_9,(bool)param_10,param_11,param_12)
    ;
  }
  else {
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    _CGRectGetMinX(param_2,param_3,param_4,param_5);
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    SwiftUI::Path::addQuadCurve(to,(CGPoint)param_7.unknown,param_8);
  }
  _CGRectGetMaxX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(0x8000000000000000,param_2,param_3,param_4,param_5);
  SwiftUI::Path::addLine(to,(Path)param_7.unknown);
  _CGRectGetMaxX(param_2,param_3,param_4,param_5);
  if ((param_6 & 1) == 0) {
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    local_f0 = 0x3ff0000000000000;
    uStack_e8 = 0;
    local_e0 = 0;
    uStack_d8 = 0x3ff0000000000000;
    local_d0 = 0;
    uStack_c8 = 0;
    SwiftUI::Path::addArc
              ((CGPoint)0x0,(CGFloat)&local_f0,(Angle)param_8.unknown,param_9,(bool)param_10,
               param_11,param_12);
    _CGRectGetMaxX(param_2,param_3,param_4,param_5);
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    param_7.unknown = (undefined *)&local_f0;
    to.unknown = (undefined *)0x0;
    SwiftUI::Path::addArc
              ((CGPoint)0x0,param_7,(Angle)param_8.unknown,param_9,(bool)param_10,param_11,param_12)
    ;
  }
  else {
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    _CGRectGetMaxX(param_2,param_3,param_4,param_5);
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    SwiftUI::Path::addQuadCurve(to,(CGPoint)param_7.unknown,param_8);
    _CGRectGetMaxX(param_2,param_3,param_4,param_5);
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    _CGRectGetMaxX(param_2,param_3,param_4,param_5);
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    SwiftUI::Path::addQuadCurve(to,(CGPoint)param_7.unknown,param_8);
  }
  _CGRectGetMinX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  SwiftUI::Path::addLine(to,(Path)param_7.unknown);
  _CGRectGetMinX(param_2,param_3,param_4,param_5);
  if ((param_6 & 1) == 0) {
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    local_120 = 0x3ff0000000000000;
    uStack_118 = 0;
    local_110 = 0;
    uStack_108 = 0x3ff0000000000000;
    local_100 = 0;
    uStack_f8 = 0;
    SwiftUI::Path::addArc
              ((CGPoint)0x0,(CGFloat)&local_120,(Angle)param_8.unknown,param_9,(bool)param_10,
               param_11,param_12);
  }
  else {
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    _CGRectGetMinX(param_2,param_3,param_4,param_5);
    _CGRectGetMidY(param_2,param_3,param_4,param_5);
    SwiftUI::Path::addQuadCurve(to,(CGPoint)param_7.unknown,param_8);
  }
  param_1[1] = uStack_148;
  *param_1 = local_150;
  param_1[3] = uStack_138;
  param_1[2] = uStack_140;
  *(undefined1 *)(param_1 + 4) = local_130;
  return;
}


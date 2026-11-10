// rea decompile_all
// name: FUN_10008daec
// address: 0x10008daec
// body: available
// range: 0x10008daec-0x10008de03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008daec(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,Angle param_8,
                  Angle param_9,undefined1 param_10,CGAffineTransform param_11,Path param_12)

{
  CGPoint to;
  CGFloat radius;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  _CGRectGetMidX();
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  _CGRectGetWidth(param_2,param_3,param_4,param_5);
  _CGRectGetWidth(param_2,param_3,param_4,param_5);
  _CGRectGetWidth(param_2,param_3,param_4,param_5);
  SwiftUI::Path::init();
  local_90 = 0x3ff0000000000000;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0x3ff0000000000000;
  local_70 = 0;
  uStack_68 = 0;
  radius.unknown = (undefined *)&local_90;
  to.unknown = (undefined *)0x0;
  SwiftUI::Path::addArc((CGPoint)0x0,radius,param_8,param_9,(bool)param_10,param_11,param_12);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  SwiftUI::Path::move(to,(Path)radius.unknown);
  SwiftUI::Path::addLine(to,(Path)radius.unknown);
  param_1[1] = uStack_b8;
  *param_1 = local_c0;
  param_1[3] = uStack_a8;
  param_1[2] = uStack_b0;
  *(undefined1 *)(param_1 + 4) = local_a0;
  return;
}


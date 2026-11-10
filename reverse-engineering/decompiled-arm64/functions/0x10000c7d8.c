// rea decompile_all
// name: FUN_10000c7d8
// address: 0x10000c7d8
// body: available
// range: 0x10000c7d8-0x10000c8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000c7d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  CGPoint param_5,CGPoint param_6,CGFloat param_7,CGAffineTransform param_8,
                  Path param_9)

{
  Path PVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  PVar1.unknown = (undefined *)&local_90;
  _CGRectGetMidX();
  _CGRectGetMidY(param_1,param_2,param_3,param_4);
  SwiftUI::Path::move(param_5,(Path)param_6.unknown);
  local_90 = 0x3ff0000000000000;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0x3ff0000000000000;
  local_70 = 0;
  uStack_68 = 0;
  SwiftUI::Path::addArc((CGPoint)&local_90,param_6,param_7,param_8,param_9);
  SwiftUI::Path::addArc((CGPoint)&local_90,param_6,param_7,param_8,param_9);
  SwiftUI::Path::addArc((CGPoint)&local_90,param_6,param_7,param_8,param_9);
  SwiftUI::Path::closeSubpath(PVar1);
  return;
}


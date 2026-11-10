// rea decompile_all
// name: FUN_1000a1598
// address: 0x1000a1598
// body: available
// range: 0x1000a1598-0x1000a1773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a1598(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,CGPoint param_7,Path param_8)

{
  CGPoint to;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  _CGRectGetHeight();
  to.unknown = (undefined *)SwiftUI::Path::init();
  _CGRectGetMaxX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  SwiftUI::Path::move(to,(Path)param_7.unknown);
  _CGRectGetMinX(param_2,param_3,param_4,param_5);
  _CGRectGetMaxY(param_2,param_3,param_4,param_5);
  _CGRectGetMaxX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  SwiftUI::Path::addQuadCurve(to,param_7,param_8);
  _CGRectGetMaxX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  SwiftUI::Path::move(to,(Path)param_7.unknown);
  _CGRectGetMinX(param_2,param_3,param_4,param_5);
  _CGRectGetMinY(param_2,param_3,param_4,param_5);
  _CGRectGetMaxX(param_2,param_3,param_4,param_5);
  _CGRectGetMidY(param_2,param_3,param_4,param_5);
  SwiftUI::Path::addQuadCurve(to,param_7,param_8);
  param_1[1] = uStack_88;
  *param_1 = local_90;
  param_1[3] = uStack_78;
  param_1[2] = uStack_80;
  *(undefined1 *)(param_1 + 4) = local_70;
  return;
}


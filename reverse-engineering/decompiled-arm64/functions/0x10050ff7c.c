// rea decompile_all
// name: FUN_10050ff7c
// address: 0x10050ff7c
// body: available
// range: 0x10050ff7c-0x10051000b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050ff7c(undefined8 *param_1)

{
  long lVar1;
  UnitPoint endPoint;
  undefined8 *unaff_x20;
  Gradient gradient;
  UnitPoint startPoint;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  gradient.unknown = (undefined *)*unaff_x20;
  uVar2 = unaff_x20[1];
  startPoint.unknown = (undefined *)unaff_x20[2];
  uVar3 = unaff_x20[3];
  lVar1 = 0;
  FUN_10050ff44();
  endPoint.unknown = (undefined *)((long)unaff_x20 + (long)*(int *)(lVar1 + 0x20));
  FUN_10050f4ec(uVar2,uVar3);
  SwiftUI::LinearGradient::init(gradient,startPoint,endPoint);
  param_1[1] = uStack_60;
  *param_1 = local_68;
  param_1[3] = uStack_50;
  param_1[2] = local_58;
  param_1[4] = local_48;
  return;
}


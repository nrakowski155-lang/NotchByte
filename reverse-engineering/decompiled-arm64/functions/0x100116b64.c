// rea decompile_all
// name: FUN_100116b64
// address: 0x100116b64
// body: available
// range: 0x100116b64-0x100116be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100116b64(long param_1,ButtonStyleConfiguration param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  Label LVar3;
  Alignment AVar4;
  undefined *puVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  
  uVar6 = *unaff_x20;
  LVar3 = SwiftUI::ButtonStyleConfiguration::get_label(param_2);
  AVar4 = SwiftUI::Alignment::get_center(LVar3.unknown);
  puVar5 = &DAT_100767670;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar5 + 0x24);
  FUN_100116934(param_1 + iVar2,uVar6,param_2.unknown);
  puVar5 = &DAT_100767678;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(param_1 + iVar2 + (long)*(int *)(puVar5 + 0x24));
  *puVar1 = AVar4.unknown;
  puVar1[1] = param_3;
  return;
}


// rea decompile_all
// name: FUN_1001143a4
// address: 0x1001143a4
// body: available
// range: 0x1001143a4-0x10011444b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001143a4(undefined8 *param_1,VerticalAlignment param_2,undefined8 param_3,uint param_4)

{
  VerticalAlignment VVar1;
  undefined8 *unaff_x20;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  uStack_68 = unaff_x20[5];
  local_70 = unaff_x20[4];
  uStack_58 = unaff_x20[7];
  uStack_60 = unaff_x20[6];
  uStack_48 = unaff_x20[9];
  local_50 = unaff_x20[8];
  local_40 = *(undefined1 *)(unaff_x20 + 10);
  uStack_88 = unaff_x20[1];
  puVar2 = (undefined *)*unaff_x20;
  uStack_78 = unaff_x20[3];
  uVar3 = unaff_x20[2];
  local_90 = puVar2;
  uStack_80 = uVar3;
  FUN_1001135e0();
  puVar4 = param_2.unknown;
  if ((param_4 & 1) != 0) {
    FUN_100113524();
    puVar4 = puVar2;
    param_3 = uVar3;
  }
  VVar1 = SwiftUI::VerticalAlignment::get_center(param_2);
  *param_1 = VVar1.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  puVar2 = &DAT_1007673c0;
  FUN_1000025c4();
  FUN_100113838((long)param_1 + (long)*(int *)(puVar2 + 0x2c),puVar4,param_3,&local_90);
  return;
}


// rea decompile_all
// name: FUN_1003bf2f0
// address: 0x1003bf2f0
// body: available
// range: 0x1003bf2f0-0x1003bf43f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bf2f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 extraout_x8;
  long unaff_x21;
  undefined8 *puVar1;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_68 = param_2[1];
  local_70 = *param_2;
  uStack_58 = param_2[3];
  uStack_60 = param_2[2];
  uStack_48 = param_2[5];
  local_50 = param_2[4];
  uStack_38 = param_2[7];
  uStack_40 = param_2[6];
  puVar1 = &local_70;
  FUN_10026ac84();
  FUN_10043af40();
  FUN_10033b248(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,&local_70);
  FUN_10026ac50(&local_70);
  if (unaff_x21 == 0) {
    uStack_98 = param_2[9];
    puVar1 = (undefined8 *)param_2[8];
    uStack_88 = param_2[0xb];
    uStack_90 = param_2[10];
    local_80 = param_2[0xc];
    local_a0 = puVar1;
    _swift_unknownObjectRetain();
    FUN_10043aea4();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
    FUN_10033af88(extraout_x8);
    FUN_100266d4c(&local_a0);
    if (param_2[0xd] != 0) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      FUN_10033af88(0,2,1,param_1,FUN_1003bfda0);
    }
  }
  return;
}


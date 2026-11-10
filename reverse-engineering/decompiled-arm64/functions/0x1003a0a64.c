// rea decompile_all
// name: FUN_1003a0a64
// address: 0x1003a0a64
// body: available
// range: 0x1003a0a64-0x1003a0bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a0a64(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x8;
  long unaff_x21;
  undefined8 *puVar2;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  _swift_unknownObjectRetain(uVar1);
  FUN_1004135bc();
  _swift_unknownObjectRelease(uVar1);
  uStack_78 = *(undefined8 *)(param_2 + 0xc0);
  local_80 = *(undefined8 *)(param_2 + 0xb8);
  uStack_68 = *(undefined8 *)(param_2 + 0xd0);
  uStack_70 = *(undefined8 *)(param_2 + 200);
  uStack_58 = *(undefined8 *)(param_2 + 0xe0);
  local_60 = *(undefined8 *)(param_2 + 0xd8);
  uStack_48 = *(undefined8 *)(param_2 + 0xf0);
  uStack_50 = *(undefined8 *)(param_2 + 0xe8);
  puVar2 = &local_80;
  FUN_10026ac84();
  FUN_10043af40();
  FUN_10033b248(*puVar2,*(undefined1 *)(puVar2 + 1),1,param_1,&local_80);
  FUN_10026ac50(&local_80);
  if (unaff_x21 == 0) {
    uStack_a8 = *(undefined8 *)(param_2 + 0x100);
    puVar2 = *(undefined8 **)(param_2 + 0xf8);
    local_90 = *(undefined8 *)(param_2 + 0x118);
    uStack_98 = *(undefined8 *)(param_2 + 0x110);
    uStack_a0 = *(undefined8 *)(param_2 + 0x108);
    local_b0 = puVar2;
    _swift_unknownObjectRetain();
    FUN_10043aea4();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    FUN_10033af88(extraout_x8);
    FUN_100266d4c(&local_b0);
    if (*(long *)(param_2 + 0x120) != 0) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      FUN_10033af88(0,2,1,param_1,FUN_1003a33d0);
    }
  }
  return;
}


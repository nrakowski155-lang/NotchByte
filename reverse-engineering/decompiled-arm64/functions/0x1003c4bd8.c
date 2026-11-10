// rea decompile_all
// name: FUN_1003c4bd8
// address: 0x1003c4bd8
// body: available
// range: 0x1003c4bd8-0x1003c4dab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c4bd8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long unaff_x21;
  undefined8 *puVar3;
  undefined1 auStack_b0 [16];
  long *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  puVar1 = param_1;
  FUN_10043af28();
  local_48 = 0;
  local_a0 = &local_48;
  FUN_10033af88(*puVar1,*(undefined1 *)(puVar1 + 1),0,param_1,FUN_10033e1a8,auStack_b0);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  uStack_78 = param_2[3];
  uStack_80 = param_2[2];
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  uStack_58 = param_2[7];
  uStack_60 = param_2[6];
  puVar1 = &local_90;
  FUN_10026ac84();
  FUN_10043af40();
  FUN_10033b248(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,&local_90);
  FUN_10026ac50(&local_90);
  if (unaff_x21 == 0) {
    lVar2 = 0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    puVar3 = (undefined8 *)param_2[8];
    puVar1 = puVar3;
    local_48 = lVar2;
    _swift_unknownObjectRetain();
    FUN_10043af10();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1,*(undefined1 *)(puVar1 + 1));
    FUN_10033af88();
    _swift_unknownObjectRelease(puVar3);
    lVar2 = local_48;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)
              (*(long *)(local_48 + 0x10) << 1 | 1,*puVar1,*(undefined1 *)(puVar1 + 1));
    FUN_10033af88();
    _swift_bridgeObjectRelease(lVar2);
  }
  return;
}


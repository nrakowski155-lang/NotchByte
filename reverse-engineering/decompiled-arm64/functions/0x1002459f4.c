// rea decompile_all
// name: FUN_1002459f4
// address: 0x1002459f4
// body: available
// range: 0x1002459f4-0x100245c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_1002459f4(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
             undefined8 param_9,undefined8 param_10)

{
  SymmetricKey SVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long extraout_x8;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_88 [24];
  undefined *local_70;
  undefined **ppuStack_68;
  
  uStack_a8 = param_10;
  lVar7 = *(long *)(param_8 + -8);
  local_b0 = param_7;
  local_a0 = param_3;
  local_98 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar8 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10025fcc8(0);
  if (param_2 == '\0') {
    puVar2 = &DAT_100770750;
    FUN_1001be828();
    ppuStack_68 = &PTR_PTR_10071d650;
    puVar3 = auStack_88;
    local_70 = puVar2;
    FUN_10003c408();
    SVar1 = CryptoKit::SymmetricKey::typeMetadataAccessor();
    (**(code **)(*(long *)(SVar1.unknown + -8) + 0x10))(puVar3,param_1,SVar1.unknown);
    puVar5 = (undefined8 *)(puVar3 + *(int *)(puVar2 + 0x24));
    uVar6 = 0x3635325348;
  }
  else if (param_2 == '\x01') {
    puVar2 = &DAT_100770748;
    FUN_1001be828();
    ppuStack_68 = &PTR_PTR_10071d650;
    puVar3 = auStack_88;
    local_70 = puVar2;
    FUN_10003c408();
    SVar1 = CryptoKit::SymmetricKey::typeMetadataAccessor();
    (**(code **)(*(long *)(SVar1.unknown + -8) + 0x10))(puVar3,param_1,SVar1.unknown);
    puVar5 = (undefined8 *)(puVar3 + *(int *)(puVar2 + 0x24));
    uVar6 = 0x3438335348;
  }
  else {
    puVar2 = &DAT_100770740;
    FUN_1001be828();
    ppuStack_68 = &PTR_PTR_10071d650;
    puVar3 = auStack_88;
    local_70 = puVar2;
    FUN_10003c408();
    SVar1 = CryptoKit::SymmetricKey::typeMetadataAccessor();
    (**(code **)(*(long *)(SVar1.unknown + -8) + 0x10))(puVar3,param_1,SVar1.unknown);
    puVar5 = (undefined8 *)(puVar3 + *(int *)(puVar2 + 0x24));
    uVar6 = 0x3231355348;
  }
  *puVar5 = uVar6;
  puVar5[1] = &DAT_e500000000000000;
  (**(code **)(lVar7 + 0x10))(lVar8,param_6,param_8);
  puVar4 = auStack_88;
  FUN_100260500(puVar4,param_5,lVar8,local_b0,param_8,param_9,uStack_a8);
  puVar3 = puVar4;
  FUN_10025aa78();
  _swift_retain();
  _swift_release(puVar4);
  return puVar3;
}


// rea decompile_all
// name: FUN_100282770
// address: 0x100282770
// body: available
// range: 0x100282770-0x10028297b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010028287c) */

undefined1  [16]
FUN_100282770(ulong param_1,SymmetricKey param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10)

{
  undefined *puVar1;
  CryptoKitError CVar2;
  SymmetricKey SVar3;
  ulong uVar4;
  undefined *puVar5;
  uint *puVar6;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  undefined1 auVar8 [16];
  undefined1 auStack_2f0 [8];
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  uint local_2c4 [153];
  long lVar7;
  
  local_2e8 = param_4;
  uStack_2e0 = param_5;
  local_2d8 = param_7;
  uStack_2d0 = param_8;
  SVar3 = CryptoKit::SymmetricKey::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006fec40;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  (**(code **)(extraout_x12 + 0x10))
            (auStack_2f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_3,SVar3.unknown);
  uVar4 = 0;
  FUN_100331dd4(0);
  _swift_initStackObject();
  puVar5 = &DAT_100771558;
  FUN_100002a04(&DAT_100771558,puVar1,
                PTR_CryptoKit__CryptoKit__SymmetricKey_>Foundation__ContiguousBytes_1006fec20);
  FUN_10032fde4(param_6,auStack_2f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),SVar3.unknown,
                puVar5);
  if (unaff_x21 == 0) {
    FUN_1003313c0(param_1,param_2.unknown,local_2e8,uStack_2e0,local_2d8,uStack_2d0,param_9,param_10
                 );
    _swift_release(param_6);
  }
  else {
    _swift_errorRetain(unaff_x21);
    puVar5 = &DAT_100771560;
    FUN_1001be828(&DAT_100771560);
    puVar6 = local_2c4;
    _swift_dynamicCast(puVar6,&stack0xffffffffffffffa8,puVar5,&DAT_10072fab8,0);
    param_1 = uVar4;
    if ((int)puVar6 != 0) {
      _swift_errorRelease(unaff_x21);
      param_1 = (ulong)local_2c4[0];
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar7 = CONCAT71(extraout_var,CVar2.value);
      puVar6 = (uint *)&DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar7,puVar6,0,0);
      *puVar6 = local_2c4[0];
      (**(code **)(*(long *)(lVar7 + -8) + 0x68))
                (puVar6,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,lVar7);
      _swift_willThrow();
    }
    _swift_errorRelease(unaff_x21);
    param_2 = SVar3;
  }
  auVar8._8_8_ = param_2.unknown;
  auVar8._0_8_ = param_1;
  return auVar8;
}


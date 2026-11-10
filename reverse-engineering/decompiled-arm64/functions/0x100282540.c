// rea decompile_all
// name: FUN_100282540
// address: 0x100282540
// body: available
// range: 0x100282540-0x10028276f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100282660) */

undefined *
FUN_100282540(SymmetricKey param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  undefined *puVar1;
  CryptoKitError CVar2;
  SymmetricKey SVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  long lVar7;
  undefined8 auStack_90 [2];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  uint local_64;
  long lVar6;
  
  local_80 = param_6;
  local_78 = param_7;
  local_70 = param_8;
  SVar3 = CryptoKit::SymmetricKey::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006fec40;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  lVar6 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar7 = (long)&local_80 + lVar6;
  (**(code **)(extraout_x12 + 0x10))(lVar7,param_2,SVar3.unknown);
  FUN_100331dd4(0);
  _swift_allocObject();
  puVar4 = &DAT_100771558;
  FUN_100002a04(&DAT_100771558,puVar1,
                PTR_CryptoKit__CryptoKit__SymmetricKey_>Foundation__ContiguousBytes_1006fec20);
  FUN_10032fde4(param_5,lVar7,SVar3.unknown,puVar4);
  if (unaff_x21 == 0) {
    *(undefined8 *)((long)auStack_90 + lVar6) = param_11;
    FUN_10032ffc0(param_1.unknown,param_3,param_4,local_80,local_78,local_70,param_9,param_10);
    _swift_release(param_5);
  }
  else {
    _swift_errorRetain(unaff_x21);
    puVar4 = &DAT_100771560;
    FUN_1001be828(&DAT_100771560);
    puVar5 = &local_64;
    _swift_dynamicCast(puVar5,&stack0xffffffffffffffa8,puVar4,&DAT_10072fab8,0);
    param_1 = SVar3;
    if ((int)puVar5 != 0) {
      _swift_errorRelease(unaff_x21);
      param_1.unknown = (undefined *)(ulong)local_64;
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar6 = CONCAT71(extraout_var,CVar2.value);
      puVar5 = (uint *)&DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar6,puVar5,0,0);
      *puVar5 = local_64;
      (**(code **)(*(long *)(lVar6 + -8) + 0x68))
                (puVar5,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,lVar6);
      _swift_willThrow();
    }
    _swift_errorRelease(unaff_x21);
  }
  return param_1.unknown;
}


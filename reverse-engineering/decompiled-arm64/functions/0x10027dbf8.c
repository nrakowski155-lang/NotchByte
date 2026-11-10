// rea decompile_all
// name: FUN_10027dbf8
// address: 0x10027dbf8
// body: available
// range: 0x10027dbf8-0x10027de5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010027dd5c) */

void FUN_10027dbf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  CryptoKitError CVar2;
  SymmetricKey SVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  undefined1 auStack_340 [16];
  long alStack_330 [4];
  undefined1 auStack_310 [8];
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined1 local_2f0 [16];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  long lVar6;
  
  local_308 = param_4;
  uStack_300 = param_5;
  local_2f8 = param_1;
  SVar3 = CryptoKit::SymmetricKey::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006fec40;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  lVar6 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(extraout_x12 + 0x10))(auStack_310 + lVar6,param_3,SVar3.unknown);
  FUN_100331dd4(0);
  _swift_initStackObject();
  puVar4 = &DAT_100771558;
  FUN_100002a04(&DAT_100771558,puVar1,
                PTR_CryptoKit__CryptoKit__SymmetricKey_>Foundation__ContiguousBytes_1006fec20);
  FUN_10032fde4(param_8,auStack_310 + lVar6,SVar3.unknown,puVar4);
  if (unaff_x21 == 0) {
    local_2e0 = param_6;
    uStack_2d8 = param_7;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined1 **)((long)alStack_330 + lVar6) = &stack0xfffffffffffffd30;
    *(undefined8 **)((long)alStack_330 + lVar6 + 8) = &local_2e0;
    *(undefined8 *)((long)alStack_330 + lVar6 + 0x10) = param_8;
    FUN_10008645c(param_6,param_7);
    FUN_10027e288(local_2f0,FUN_10027f1b0,auStack_340 + lVar6,local_2f8,param_2);
    FUN_1000863a4(param_6,param_7);
    _swift_release(param_8);
  }
  else {
    _swift_errorRetain(unaff_x21);
    puVar4 = &DAT_100771560;
    FUN_1001be828(&DAT_100771560);
    puVar5 = &local_2e0;
    _swift_dynamicCast(puVar5,&stack0xfffffffffffffd30,puVar4,&DAT_10072fab8,0);
    if ((int)puVar5 != 0) {
      _swift_errorRelease(unaff_x21);
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar6 = CONCAT71(extraout_var,CVar2.value);
      puVar5 = &DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar6,puVar5,0,0);
      *(undefined4 *)puVar5 = (undefined4)local_2e0;
      (**(code **)(*(long *)(lVar6 + -8) + 0x68))
                (puVar5,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,lVar6);
      _swift_willThrow();
    }
    _swift_errorRelease(unaff_x21);
  }
  return;
}


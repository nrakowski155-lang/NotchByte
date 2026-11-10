// rea decompile_all
// name: FUN_1003459a4
// address: 0x1003459a4
// body: available
// range: 0x1003459a4-0x100345c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1003459a4(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  PrivateKey PVar5;
  PrivateKey PVar6;
  long lVar7;
  undefined8 *puVar8;
  PrivateKey PVar9;
  PrivateKey PVar10;
  PrivateKey PVar11;
  PrivateKey PVar12;
  undefined8 uVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar14;
  undefined8 uVar15;
  undefined8 unaff_x20;
  undefined *puVar16;
  long lVar17;
  undefined *puVar18;
  long lVar19;
  undefined *puVar20;
  undefined8 *puVar21;
  undefined *local_90 [2];
  long local_80;
  undefined *local_78;
  
  local_78 = (undefined *)
             CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  local_80 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  puVar18 = (undefined *)((long)local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_90[1] = puVar18;
  local_90[0] = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  lVar19 = *(long *)(local_90[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  puVar18 = puVar18 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar5 = CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  lVar17 = *(long *)(PVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar20 = puVar18 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  PVar6 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar14 = *(long *)(PVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar16 = puVar20 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
  puVar21 = (undefined8 *)(puVar16 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_100345cb4(unaff_x20,puVar21);
  puVar8 = puVar21;
  _swift_getEnumCaseMultiPayload(puVar21,lVar7);
  puVar3 = local_78;
  lVar7 = local_80;
  puVar2 = local_90[1];
  puVar1 = local_90[0];
  iVar4 = (int)puVar8;
  if (iVar4 < 2) {
    if (iVar4 != 0) {
      PVar12.unknown = puVar20;
      (**(code **)(lVar17 + 0x20))(puVar20,puVar21,PVar5.unknown);
      CryptoKit::P384::Signing::PrivateKey::get_publicKey(PVar12);
      (**(code **)(lVar17 + 8))(puVar20,PVar5.unknown);
      uVar15 = 0;
      FUN_10034cbe8(0);
      uVar13 = 1;
      goto LAB_100345c7c;
    }
    PVar9.unknown = puVar16;
    (**(code **)(lVar14 + 0x20))(puVar16,puVar21,PVar6.unknown);
    CryptoKit::P256::Signing::PrivateKey::get_publicKey(PVar9);
    (**(code **)(lVar14 + 8))(puVar16,PVar6.unknown);
    uVar15 = 0;
    FUN_10034cbe8(0);
  }
  else {
    if (iVar4 == 2) {
      PVar10.unknown = puVar18;
      (**(code **)(lVar19 + 0x20))(puVar18,puVar21,local_90[0]);
      CryptoKit::P521::Signing::PrivateKey::get_publicKey(PVar10);
      (**(code **)(lVar19 + 8))(puVar18,puVar1);
      uVar15 = 0;
      FUN_10034cbe8(0);
      uVar13 = 2;
      goto LAB_100345c7c;
    }
    if (iVar4 == 3) {
      uVar15 = *puVar21;
      thunk_FUN_1002879bc();
      *param_1 = uVar15;
      uVar15 = 0;
      FUN_10034cbe8(0);
      uVar13 = 3;
      goto LAB_100345c7c;
    }
    PVar11.unknown = local_90[1];
    (**(code **)(local_80 + 0x20))(local_90[1],puVar21,local_78);
    CryptoKit::SecureEnclave::P256::Signing::PrivateKey::get_publicKey(PVar11);
    (**(code **)(lVar7 + 8))(puVar2,puVar3);
    uVar15 = 0;
    FUN_10034cbe8(0);
  }
  uVar13 = 0;
LAB_100345c7c:
  _swift_storeEnumTagMultiPayload(param_1,uVar15,uVar13);
  return;
}


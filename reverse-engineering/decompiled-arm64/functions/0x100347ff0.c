// rea decompile_all
// name: FUN_100347ff0
// address: 0x100347ff0
// body: available
// range: 0x100347ff0-0x100348323 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

char * FUN_100347ff0(void)

{
  undefined *puVar1;
  int iVar2;
  PrivateKey PVar3;
  PrivateKey PVar4;
  long lVar5;
  char *pcVar6;
  PrivateKey PVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  PrivateKey PVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  code *pcVar12;
  char *pcVar13;
  long unaff_x21;
  long lVar14;
  char *pcVar15;
  long lVar16;
  char *pcVar17;
  String SVar18;
  char acStack_80 [8];
  char *local_78;
  long local_70;
  undefined *local_68;
  
  local_68 = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  local_70 = *(long *)(local_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  local_78 = acStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  PVar3.unknown = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  lVar14 = *(long *)(PVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  pcVar17 = acStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
            -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar4 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar16 = *(long *)(PVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  pcVar13 = pcVar17 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  pcVar15 = pcVar13 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_100345cb4();
  pcVar8 = pcVar15;
  _swift_getEnumCaseMultiPayload(pcVar15,lVar5);
  puVar1 = local_68;
  lVar5 = local_70;
  pcVar6 = local_78;
  iVar2 = (int)pcVar8;
  if (iVar2 < 2) {
    if (iVar2 == 0) {
      PVar3.unknown = pcVar13;
      (**(code **)(lVar16 + 0x20))(pcVar13,pcVar15,PVar4.unknown);
      SVar18 = CryptoKit::P256::Signing::PrivateKey::get_pemRepresentation(PVar3);
      pcVar6 = SVar18.str;
      FUN_10044b250(pcVar6,SVar18.bridgeObject);
      if (unaff_x21 == 0) {
        (**(code **)(lVar16 + 8))(pcVar13,PVar4.unknown);
        return pcVar6;
      }
      pcVar12 = *(code **)(lVar16 + 8);
      PVar3 = PVar4;
    }
    else {
      PVar11.unknown = pcVar17;
      (**(code **)(lVar14 + 0x20))(pcVar17,pcVar15,PVar3.unknown);
      SVar18 = CryptoKit::P384::Signing::PrivateKey::get_pemRepresentation(PVar11);
      pcVar6 = SVar18.str;
      FUN_10044b250(pcVar6,SVar18.bridgeObject);
      if (unaff_x21 == 0) {
        (**(code **)(lVar14 + 8))(pcVar17,PVar3.unknown);
        return pcVar6;
      }
      pcVar12 = *(code **)(lVar14 + 8);
      pcVar13 = pcVar17;
    }
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        pcVar15 = *(char **)pcVar15;
        FUN_100287cb8(pcVar15);
        FUN_10044b250();
        return pcVar15;
      }
      puVar9 = (undefined8 *)0xd000000000000038;
      FUN_1003773a8(0xd000000000000038,0x80000001005bea60,0xd000000000000020,0x80000001005be9b0,
                    0x131);
      puVar10 = puVar9;
      FUN_100341530();
      _swift_allocError(&DAT_100731d78,puVar10,0,0);
      *puVar10 = puVar9;
      _swift_willThrow();
      FUN_100348a20(pcVar15);
      return pcVar17;
    }
    PVar7.unknown = local_78;
    (**(code **)(local_70 + 0x20))(local_78,pcVar15,local_68);
    SVar18 = CryptoKit::P521::Signing::PrivateKey::get_pemRepresentation(PVar7);
    pcVar8 = SVar18.str;
    FUN_10044b250(pcVar8,SVar18.bridgeObject);
    if (unaff_x21 == 0) {
      (**(code **)(lVar5 + 8))(pcVar6,puVar1);
      return pcVar8;
    }
    pcVar12 = *(code **)(lVar5 + 8);
    pcVar13 = pcVar6;
    PVar3.unknown = puVar1;
  }
  (*pcVar12)(pcVar13,PVar3.unknown);
  return pcVar17;
}


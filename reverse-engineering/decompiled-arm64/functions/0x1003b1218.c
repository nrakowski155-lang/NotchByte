// rea decompile_all
// name: FUN_1003b1218
// address: 0x1003b1218
// body: available
// range: 0x1003b1218-0x1003b14d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003b1218(ArraySlice param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  SHA256 SVar1;
  SHA1Digest SVar2;
  SHA256 SVar3;
  ContiguousArray<dispatch_thunk_of_Swift_Sequence__copyToContiguousArray()__>_Swift_ContiguousArray<A_Element>>
  CVar4;
  SHA1 SVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  code *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 auStack_90 [8];
  long local_88;
  undefined *local_80;
  long local_78;
  long local_70;
  ulong local_68;
  
  local_78 = param_2;
  local_70 = param_3;
  local_68 = param_4;
  local_80 = (undefined *)CryptoKit::SHA256Digest::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_80 + -8) + 0x40));
  SVar1 = CryptoKit::SHA256::typeMetadataAccessor();
  local_88 = *(long *)(SVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  SVar2 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar2.unknown + -8) + 0x40));
  SVar3.unknown = (undefined *)CryptoKit::Insecure::SHA1::typeMetadataAccessor();
  lVar11 = *(long *)(SVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar10 = auStack_90 +
            (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
            (extraout_x8 + 0xfU & 0xfffffffffffffff0)) +
            (-(extraout_x8_02 + 0xfU & 0xfffffffffffffff0) -
            (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  if ((param_5 & 1) == 0) {
    CryptoKit::Insecure::SHA1::init();
    lVar6 = local_78;
    lVar7 = local_70;
    uVar8 = local_68;
    SVar5.unknown = (undefined *)(extension_Foundation)::Swift::ArraySlice::_get_regions(param_1);
    if (SBORROW8(uVar8 >> 1,lVar7)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x1003b14d8);
      (*pcVar9)();
    }
    FUN_100002a04(&DAT_100774898,PTR_typeMetadataAccessor_1006ff088,
                  PTR_CryptoKit__CryptoKit__Insecure__SHA1_>CryptoKit__HashFunction_1006ff078);
    CryptoKit::HashFunction::update((undefined *)(lVar6 + lVar7));
    _swift_unknownObjectRelease();
    CryptoKit::Insecure::SHA1::finalize(SVar5);
    FUN_100002a04(&DAT_100774558,PTR_typeMetadataAccessor_1006ff058,
                  PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>Swift__Sequence_1006ff068);
    CVar4 = Swift::Sequence::__copyToContiguousArray();
    pcVar9 = *(code **)(lVar11 + 8);
  }
  else {
    CryptoKit::SHA256::init();
    lVar11 = local_78;
    lVar6 = local_70;
    uVar8 = local_68;
    SVar3.unknown = (undefined *)(extension_Foundation)::Swift::ArraySlice::_get_regions(param_1);
    if (SBORROW8(uVar8 >> 1,lVar6)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x1003b14d4);
      (*pcVar9)();
    }
    FUN_100002a04(&DAT_100774508,PTR_typeMetadataAccessor_1006ff010,
                  PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000);
    CryptoKit::HashFunction::update((undefined *)(lVar11 + lVar6));
    _swift_unknownObjectRelease();
    CryptoKit::SHA256::finalize(SVar3);
    FUN_100002a04(&DAT_100774510,PTR_typeMetadataAccessor_1006febc8,
                  PTR_CryptoKit__CryptoKit__SHA256Digest_>Swift__Sequence_1006febd8);
    CVar4 = Swift::Sequence::__copyToContiguousArray();
    pcVar9 = *(code **)(local_88 + 8);
    puVar10 = auStack_90 +
              (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
              (extraout_x8 + 0xfU & 0xfffffffffffffff0));
    SVar3 = SVar1;
  }
  (*pcVar9)(puVar10,SVar3.unknown);
  return CVar4.unknown;
}


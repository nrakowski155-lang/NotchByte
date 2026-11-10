// rea decompile_all
// name: FUN_100247e38
// address: 0x100247e38
// body: available
// range: 0x100247e38-0x100248203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100247fd8) */
/* WARNING: Removing unreachable block (ram,0x0001002480ec) */
/* WARNING: Removing unreachable block (ram,0x0001002480fc) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100248064 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulong FUN_100247e38(ulong param_1)

{
  int iVar1;
  DecodingError DVar2;
  undefined *puVar3;
  KeyedDecodingContainer KVar4;
  KeyedDecodingContainer KVar5;
  undefined *puVar7;
  undefined8 *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar9;
  long unaff_x21;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long local_90;
  long local_88;
  long local_80;
  undefined *local_78;
  byte local_53 [3];
  long lVar6;
  
  puVar3 = &DAT_1007707d8;
  FUN_1001be828();
  local_88 = *(long *)(puVar3 + -8);
  local_78 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar11 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007707e0;
  local_80 = lVar11;
  FUN_1001be828();
  lVar10 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  KVar4.unknown = &DAT_1007707e8;
  FUN_1001be828();
  lVar13 = *(long *)(KVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  uVar12 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  uVar9 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1002497b8();
  Swift::Decoder::_container();
  puVar7 = local_78;
  lVar6 = local_80;
  if (unaff_x21 == 0) {
    KVar5.unknown = KVar4.unknown;
    local_90 = lVar10;
    Swift::KeyedDecodingContainer::get_allKeys(KVar4);
    if (*(long *)(KVar5.unknown + 0x10) == 1) {
      if ((KVar5.unknown[0x20] & 1) == 0) {
        local_53[1] = 0;
        puVar7 = KVar5.unknown;
        FUN_100249878();
        Swift::KeyedDecodingContainer::_nestedContainer
                  (lVar11,puVar7,local_53 + 1,KVar4.unknown,&DAT_10071dc10,puVar7);
        FUN_1002498b8();
        Swift::KeyedDecodingContainer::_decode(local_53);
        (**(code **)(local_90 + 8))(lVar11,puVar3);
        _swift_bridgeObjectRelease(KVar5.unknown);
        (**(code **)(lVar13 + 8))(uVar12,KVar4.unknown);
        uVar9 = (ulong)local_53[0];
      }
      else {
        local_53[2] = 1;
        puVar3 = KVar5.unknown;
        FUN_1002497f8();
        Swift::KeyedDecodingContainer::_nestedContainer
                  (lVar6,puVar3,local_53 + 2,KVar4.unknown,&DAT_10071dca0,puVar3);
        FUN_100249838();
        Swift::KeyedDecodingContainer::_decode();
        (**(code **)(local_88 + 8))(lVar6,puVar7);
        _swift_bridgeObjectRelease(KVar5.unknown);
        (**(code **)(lVar13 + 8))(uVar12,KVar4.unknown);
        uVar9 = 3;
      }
      FUN_100009f08(param_1);
      return uVar9;
    }
    DVar2 = Swift::DecodingError::typeMetadataAccessor();
    lVar6 = CONCAT71((int7)((ulong)KVar5.unknown >> 8),DVar2.value);
    puVar8 = (undefined8 *)
             PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50;
    _swift_allocError(lVar6,
                      PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50
                      ,0,0);
    puVar3 = &DAT_10076f9b0;
    FUN_1001be828();
    iVar1 = *(int *)(puVar3 + 0x30);
    *puVar8 = &DAT_10071d940;
    Swift::KeyedDecodingContainer::_get_codingPath(KVar4);
    Swift::DecodingError::Context::_init
              ((long)puVar8 + (long)iVar1,puVar3,0xd00000000000002b,0x80000001005a6540,0);
    (**(code **)(*(long *)(lVar6 + -8) + 0x68))
              (puVar8,*(undefined4 *)
                       PTR___enum_case_for_Swift_DecodingError_typeMismatch_Swift_DecodingError_Type___>__Any_Type_Swift_DecodingError_Context___>_Swift_DecodingError_100701f10
               ,lVar6);
    _swift_willThrow();
    _swift_bridgeObjectRelease(KVar5.unknown);
    (**(code **)(lVar13 + 8))(uVar12,KVar4.unknown);
    uVar9 = uVar12;
  }
  FUN_100009f08(param_1);
  return uVar9;
}


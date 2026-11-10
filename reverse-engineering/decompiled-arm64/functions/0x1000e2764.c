// rea decompile_all
// name: FUN_1000e2764
// address: 0x1000e2764
// body: available
// range: 0x1000e2764-0x1000e2afb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000e2918) */
/* WARNING: Removing unreachable block (ram,0x0001000e2a5c) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000e29a0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1  [16] FUN_1000e2764(double param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  DecodingError DVar4;
  undefined *puVar5;
  KeyedDecodingContainer KVar6;
  KeyedDecodingContainer KVar7;
  KeyedDecodingContainer<undefined> KVar8;
  undefined8 *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long unaff_x21;
  long lVar10;
  ulong uVar11;
  long lVar12;
  double dVar13;
  long lVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined *local_98;
  long local_90;
  undefined1 *local_88;
  undefined *local_80;
  undefined1 local_62;
  undefined1 local_61;
  
  puVar5 = &DAT_100765600;
  FUN_1000025c4();
  local_90 = *(long *)(puVar5 + -8);
  local_80 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  puVar5 = &DAT_100765608;
  local_88 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  lVar10 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar12 = (long)(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  KVar6.unknown = &DAT_100765610;
  FUN_1000025c4();
  lVar14 = *(long *)(KVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  dVar13 = (double)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  uVar11 = *(ulong *)((long)param_1 + 0x18);
  dVar15 = param_1;
  FUN_10003655c(param_1,uVar11);
  FUN_1000e3150();
  Swift::Decoder::_container();
  puVar3 = local_80;
  puVar2 = local_88;
  if (unaff_x21 == 0) {
    KVar7.unknown = KVar6.unknown;
    local_98 = puVar5;
    Swift::KeyedDecodingContainer::get_allKeys(KVar6);
    if ((*(long *)(KVar7.unknown + 0x10) != 0) && (*(long *)(KVar7.unknown + 0x10) == 1)) {
      local_9c = (uint)(byte)KVar7.unknown[0x20];
      if ((KVar7.unknown[0x20] & 1) == 0) {
        local_62 = 0;
        puVar5 = KVar7.unknown;
        FUN_1000e31d0();
        Swift::KeyedDecodingContainer::_nestedContainer
                  (lVar12,puVar5,&local_62,KVar6.unknown,&DAT_10070d8b0,puVar5);
        (**(code **)(lVar10 + 8))(lVar12,local_98);
        _swift_bridgeObjectRelease(KVar7.unknown);
        (**(code **)(lVar14 + 8))(dVar13,KVar6.unknown);
        dVar15 = 0.0;
      }
      else {
        local_61 = 1;
        puVar5 = KVar7.unknown;
        FUN_1000e3190();
        KVar8 = Swift::KeyedDecodingContainer::_nestedContainer
                          (puVar2,puVar5,&local_61,KVar6.unknown,&DAT_10070d940,puVar5);
        dVar15 = Swift::KeyedDecodingContainer::_decode(KVar8.unknown,puVar3);
        (**(code **)(local_90 + 8))(puVar2,puVar3);
        _swift_bridgeObjectRelease(KVar7.unknown);
        (**(code **)(lVar14 + 8))(dVar13,KVar6.unknown);
      }
      uVar11 = (ulong)(local_9c ^ 1);
      FUN_100009f08(param_1);
      goto LAB_1000e29f0;
    }
    DVar4 = Swift::DecodingError::typeMetadataAccessor();
    uVar11 = CONCAT71((int7)((ulong)KVar7.unknown >> 8),DVar4.value);
    puVar9 = (undefined8 *)
             PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50;
    _swift_allocError(uVar11,
                      PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50
                      ,0,0);
    puVar5 = &DAT_100765620;
    FUN_1000025c4();
    iVar1 = *(int *)(puVar5 + 0x30);
    *puVar9 = &DAT_10070d800;
    Swift::KeyedDecodingContainer::_get_codingPath(KVar6);
    Swift::DecodingError::Context::_init
              ((long)puVar9 + (long)iVar1,puVar5,0xd00000000000002b,0x80000001005a6540,0);
    (**(code **)(*(long *)(uVar11 - 8) + 0x68))
              (puVar9,*(undefined4 *)
                       PTR___enum_case_for_Swift_DecodingError_typeMismatch_Swift_DecodingError_Type___>__Any_Type_Swift_DecodingError_Context___>_Swift_DecodingError_100701f10
               ,uVar11);
    _swift_willThrow();
    _swift_bridgeObjectRelease(KVar7.unknown);
    (**(code **)(lVar14 + 8))(dVar13,KVar6.unknown);
    dVar15 = dVar13;
  }
  FUN_100009f08(param_1);
LAB_1000e29f0:
  auVar16._8_8_ = uVar11;
  auVar16._0_8_ = dVar15;
  return auVar16;
}


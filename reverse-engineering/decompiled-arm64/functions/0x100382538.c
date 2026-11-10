// rea decompile_all
// name: FUN_100382538
// address: 0x100382538
// body: available
// range: 0x100382538-0x1003827bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100382538(code *param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long extraout_x8;
  long extraout_x12;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  undefined1 auStack_e0 [8];
  long local_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  code *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined *puStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  lVar9 = *(long *)(param_4 + -8);
  lVar8 = param_3;
  local_c0 = param_1;
  uStack_b8 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar10 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar11 = (long)puVar10 - extraout_x12;
  uVar2 = 0;
  local_80 = lVar8;
  Swift::Array<undefined>::typeMetadataAccessor();
  puVar3 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar2);
  local_d0 = puVar3;
  uStack_c8 = uVar2;
  (extension_Swift)::Swift::RandomAccessCollection::_get_indices();
  if (local_70 != lStack_68) {
    if (lStack_68 < local_70) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1003827c0);
      (*pcVar12)();
    }
    local_d8 = lStack_68;
    lVar8 = local_70;
    do {
      if (local_d8 <= lVar8) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x1003827b8);
        (*pcVar12)();
      }
      Swift::Array<undefined>::get_subscript(uVar11,lVar8,param_3,param_4);
      puVar6 = PTR___protocol_witness_table_for_Swift_Int___Swift_Strideable_in_Swift_1007018b0;
      local_70 = param_3;
      (extension_Swift)::Swift::RandomAccessCollection::_get_indices();
      lStack_68 = lStack_78;
      local_70 = local_80;
      puVar3 = &DAT_100773e80;
      local_b0 = lVar8;
      FUN_1001be828(&DAT_100773e80);
      puVar4 = &DAT_100774b80;
      FUN_1001be828();
      puVar5 = puVar4;
      FUN_100336888();
      local_a0 = puVar6;
      puVar6 = PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8;
      puStack_98 = puVar5;
      _swift_getWitnessTable
                (PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8,puVar3,&local_a0);
      puVar5 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
      _swift_getWitnessTable
                (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                 puVar4);
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (&local_90,&local_b0,puVar3,puVar4,puVar6,puVar5);
      uStack_a8 = uStack_88;
      local_b0 = local_90;
      (extension_Swift)::Swift::Collection::_dropFirst(1);
      lVar1 = lStack_68;
      if (local_70 == lStack_68) {
        pcVar12 = *(code **)(lVar9 + 8);
      }
      else {
        lVar13 = local_70;
        if (lStack_68 < local_70) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x1003827bc);
          (*pcVar12)();
        }
        do {
          if (lVar1 <= lVar13) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x1003827b4);
            (*pcVar12)();
          }
          Swift::Array<undefined>::get_subscript(puVar10,lVar13,param_3,param_4);
          uVar7 = uVar11;
          (*local_c0)(uVar11,puVar10);
          pcVar12 = *(code **)(lVar9 + 8);
          (*pcVar12)(puVar10,param_4);
          if ((uVar7 & 1) != 0) {
            (*pcVar12)(uVar11,param_4);
            return lVar8;
          }
          lVar13 = lVar13 + 1;
        } while (lVar1 != lVar13);
      }
      lVar8 = lVar8 + 1;
      (*pcVar12)(uVar11,param_4);
    } while (lVar8 != local_d8);
  }
  return 0;
}


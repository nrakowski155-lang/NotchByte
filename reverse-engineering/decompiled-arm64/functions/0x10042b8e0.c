// rea decompile_all
// name: FUN_10042b8e0
// address: 0x10042b8e0
// body: available
// range: 0x10042b8e0-0x10042bac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042b8e0(code *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *extraout_x12;
  long lVar4;
  undefined8 *puVar5;
  long unaff_x21;
  long lVar6;
  ulong uVar7;
  long lVar8;
  tuple2_conflict3 tVar9;
  undefined8 *apuStack_70 [2];
  undefined8 local_58;
  
  lVar4 = *(long *)(param_3 + 0x10);
  lVar8 = *(long *)(lVar4 + -8);
  lVar6 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  uVar7 = (long)apuStack_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar5 = (undefined8 *)(uVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  apuStack_70[1] = extraout_x12;
  (**(code **)(lVar6 + 0x10))(puVar5,extraout_x12);
  puVar1 = puVar5;
  _swift_getEnumCaseMultiPayload(puVar5,param_3);
  if ((int)puVar1 == 1) {
    local_58 = *puVar5;
    uVar2 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar2);
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__RangeReplaceableCollection_100701738,uVar2
              );
    (extension_Swift)::Swift::RangeReplaceableCollection::_removeAll();
    FUN_10042c680(apuStack_70[1],&stack0xffffffffffffffa8,lVar4);
    _swift_bridgeObjectRelease(local_58);
  }
  else {
    (**(code **)(lVar8 + 0x20))(uVar7,puVar5,lVar4);
    uVar3 = uVar7;
    (*param_1)();
    if ((unaff_x21 == 0) && ((uVar3 & 1) != 0)) {
      (**(code **)(lVar6 + 8))(apuStack_70[1],param_3);
      tVar9 = Swift::Array<undefined>::_allocateUninitialized(0,lVar4);
      (**(code **)(lVar8 + 8))(uVar7,lVar4);
      *apuStack_70[1] = tVar9._0_8_;
      _swift_storeEnumTagMultiPayload(apuStack_70[1],param_3,1);
    }
    else {
      (**(code **)(lVar8 + 8))(uVar7,lVar4);
    }
  }
  return;
}


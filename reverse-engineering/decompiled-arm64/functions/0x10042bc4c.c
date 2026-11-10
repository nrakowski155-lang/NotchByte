// rea decompile_all
// name: FUN_10042bc4c
// address: 0x10042bc4c
// body: available
// range: 0x10042bc4c-0x10042bdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042bc4c(Hasher param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  Hasher HVar2;
  IndexingIterator IVar3;
  __uint64 _Var4;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_80;
  undefined *local_78;
  undefined8 local_70;
  long lStack_68;
  
  lVar7 = *(long *)(param_2 + 0x10);
  lVar6 = *(long *)(lVar7 + -8);
  local_70 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar8 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  HVar2.unknown = (undefined *)&TargetResilientWitness_100672fa4.Implementation;
  _swift_getWitnessTable();
  IVar3 = Swift::IndexingIterator::typeMetadataAccessor();
  local_80 = *(long *)(IVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = lVar8 - extraout_x8_00;
  _Var4 = (extension_Swift)::Swift::Collection::get_count();
  Swift::Hasher::_combine(_Var4,HVar2);
  (**(code **)(*(long *)(param_2 + -8) + 0x10))(lVar10);
  iVar1 = *(int *)(IVar3.unknown + 0x24);
  local_78 = IVar3.unknown;
  *(undefined8 *)(lVar10 + iVar1) = 0;
  lVar9 = param_2;
  FUN_100429d34();
  if (lVar9 != 0) {
    lVar9 = 0;
    do {
      FUN_100429754(lVar8,lVar9,param_2);
      _swift_getWitnessTable(0x100672ef8,param_2);
      (extension_Swift)::Swift::RandomAccessCollection::_index();
      lVar9 = lStack_68;
      *(long *)(lVar10 + iVar1) = lStack_68;
      Swift::Hashable::hash(param_1);
      (**(code **)(lVar6 + 8))(lVar8,lVar7);
      lVar5 = param_2;
      FUN_100429d34();
    } while (lVar9 != lVar5);
  }
  (**(code **)(local_80 + 8))(lVar10,local_78);
  return;
}


// rea decompile_all
// name: FUN_100429174
// address: 0x100429174
// body: available
// range: 0x100429174-0x100429427 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100429328 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

bool FUN_100429174(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  __int64 _Var6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long local_70 [2];
  
  lVar2 = 0xff;
  local_70[1] = param_4;
  FUN_100429128(0xff,param_3);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar2,0,0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar11 = (undefined8 *)((long)local_70 - extraout_x8);
  local_70[0] = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70[0] + 0x40));
  lVar13 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar13 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar8 - extraout_x12_00;
  puVar12 = (undefined8 *)((long)puVar11 + (long)*(int *)(lVar3 + 0x30));
  pcVar7 = *(code **)(*(long *)(lVar2 + -8) + 0x10);
  (*pcVar7)(puVar11,param_1,lVar2);
  (*pcVar7)(puVar12,param_2,lVar2);
  puVar4 = puVar11;
  _swift_getEnumCaseMultiPayload(puVar11,lVar2);
  puVar5 = puVar12;
  if ((int)puVar4 == 1) {
    uVar14 = *puVar11;
    _swift_getEnumCaseMultiPayload(puVar12,lVar2);
    if ((int)puVar5 == 1) {
      uVar9 = *puVar12;
      bVar1 = (extension_Swift)::Swift::Array<undefined>::____infix
                        (uVar14,uVar9,param_3,local_70[1]);
      _swift_bridgeObjectRelease(uVar14);
      _swift_bridgeObjectRelease(uVar9);
      return bVar1;
    }
  }
  else {
    _swift_getEnumCaseMultiPayload(puVar12,lVar2);
    lVar2 = local_70[0];
    if ((int)puVar5 != 1) {
      pcVar7 = *(code **)(local_70[0] + 0x20);
      (*pcVar7)(lVar8,puVar11,param_3);
      (*pcVar7)(lVar13,puVar12,param_3);
      bVar1 = Swift::Equatable::___infix(lVar8,lVar13,param_3,local_70[1]);
      pcVar7 = *(code **)(lVar2 + 8);
      (*pcVar7)(lVar13,param_3);
      (*pcVar7)(lVar8,param_3);
      return bVar1;
    }
    uVar14 = *puVar12;
    puVar12 = puVar11;
  }
  lVar2 = local_70[0];
  (**(code **)(local_70[0] + 0x20))(lVar10,puVar12,param_3);
  _Var6 = Swift::Array<undefined>::get_count(puVar5,param_3);
  if (_Var6 == 1) {
    Swift::Array<undefined>::get_subscript(lVar8,0,uVar14,param_3);
    _swift_bridgeObjectRelease(uVar14);
    bVar1 = Swift::Equatable::___infix(lVar10,lVar8,param_3,local_70[1]);
    pcVar7 = *(code **)(lVar2 + 8);
    (*pcVar7)(lVar8,param_3);
    (*pcVar7)(lVar10,param_3);
  }
  else {
    (**(code **)(lVar2 + 8))(lVar10,param_3);
    _swift_bridgeObjectRelease(uVar14);
    bVar1 = false;
  }
  return bVar1;
}


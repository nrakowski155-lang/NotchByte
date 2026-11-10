// rea decompile_all
// name: FUN_1001ec4ec
// address: 0x1001ec4ec
// body: available
// range: 0x1001ec4ec-0x1001ec84f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1001ec4ec(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  __int64 _Var8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar3 = 0xff;
  local_88 = param_1;
  local_80 = param_2;
  FUN_1001eb698(0xff,uVar1,*(undefined8 *)(param_3 + 0x18));
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,lVar3,0,0);
  puVar12 = auStack_90 + -(*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_78 = uVar1;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = (long)puVar12 - uVar9;
  lVar13 = lVar14 - uVar9;
  lVar15 = lVar13 - uVar9;
  lVar16 = lVar15 - uVar9;
  puVar7 = puVar12 + *(int *)(lVar4 + 0x30);
  pcVar10 = *(code **)(*(long *)(lVar3 + -8) + 0x10);
  (*pcVar10)(puVar12,local_88,lVar3);
  (*pcVar10)(puVar7,local_80,lVar3);
  puVar6 = puVar12;
  _swift_getEnumCaseMultiPayload(puVar12,lVar3);
  if ((int)puVar6 == 1) {
    lVar4 = 0;
    _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
    iVar2 = *(int *)(lVar4 + 0x30);
    puVar6 = puVar7;
    _swift_getEnumCaseMultiPayload(puVar7,lVar3);
    if ((int)puVar6 != 1) {
      pcVar10 = *(code **)(lVar11 + 0x20);
      (*pcVar10)(lVar13,puVar7,lVar5);
      (*pcVar10)(lVar14,puVar12 + iVar2,lVar5);
      _Var8 = Swift::Collection::_distance();
      pcVar10 = *(code **)(lVar11 + 8);
      (*pcVar10)(lVar14,lVar5);
      (*pcVar10)(lVar13,lVar5);
      if (_Var8 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1001ec84c);
        (*pcVar10)();
      }
      uVar9 = _Var8 << 1 | 1;
      puVar7 = puVar12;
LAB_1001ec7a8:
      (*pcVar10)(puVar7,lVar5);
      return uVar9;
    }
    pcVar10 = *(code **)(lVar11 + 0x20);
    (*pcVar10)(lVar16,puVar12 + iVar2,lVar5);
    (*pcVar10)(lVar15,puVar7 + iVar2,lVar5);
    pcVar10 = *(code **)(lVar11 + 8);
    (*pcVar10)(puVar7,lVar5);
    (*pcVar10)(puVar12,lVar5);
  }
  else {
    puVar6 = puVar7;
    _swift_getEnumCaseMultiPayload(puVar7,lVar3);
    if ((int)puVar6 == 1) {
      lVar3 = 0;
      _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
      iVar2 = *(int *)(lVar3 + 0x30);
      pcVar10 = *(code **)(lVar11 + 0x20);
      (*pcVar10)(lVar13,puVar12,lVar5);
      (*pcVar10)(lVar14,puVar7 + iVar2,lVar5);
      _Var8 = Swift::Collection::_distance();
      pcVar10 = *(code **)(lVar11 + 8);
      (*pcVar10)(lVar14,lVar5);
      (*pcVar10)(lVar13,lVar5);
      if (_Var8 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1001ec848);
        (*pcVar10)();
      }
      uVar9 = _Var8 * 2 - 1;
      if (SBORROW8(_Var8 * 2,1)) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1001ec850);
        (*pcVar10)();
      }
      goto LAB_1001ec7a8;
    }
    pcVar10 = *(code **)(lVar11 + 0x20);
    (*pcVar10)(lVar16,puVar12,lVar5);
    (*pcVar10)(lVar15,puVar7,lVar5);
  }
  _Var8 = Swift::Collection::_distance();
  pcVar10 = *(code **)(lVar11 + 8);
  (*pcVar10)(lVar15,lVar5);
  (*pcVar10)(lVar16,lVar5);
  if (-1 < _Var8 + 0x4000000000000000) {
    return _Var8 << 1;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1001ec844);
  (*pcVar10)();
}


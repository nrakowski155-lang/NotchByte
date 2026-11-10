// rea decompile_all
// name: FUN_1001e9780
// address: 0x1001e9780
// body: available
// range: 0x1001e9780-0x1001e9a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1001e9780(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  __int64 _Var7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar10 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = 0xff;
  local_88 = param_1;
  local_80 = param_2;
  FUN_1001e8de0(0xff,uVar10,param_4);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar2,0,0);
  puVar13 = auStack_90 + -(*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  local_78 = uVar10;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar4 + -8);
  uVar8 = *(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = (long)puVar13 - uVar8;
  lVar12 = lVar14 - uVar8;
  lVar15 = lVar12 - uVar8;
  iVar1 = *(int *)(lVar3 + 0x30);
  pcVar9 = *(code **)(*(long *)(lVar2 + -8) + 0x10);
  (*pcVar9)(puVar13,local_88,lVar2);
  (*pcVar9)(puVar13 + iVar1,local_80,lVar2);
  puVar5 = puVar13;
  _swift_getEnumCaseMultiPayload(puVar13,lVar2);
  puVar6 = puVar13 + iVar1;
  _swift_getEnumCaseMultiPayload(puVar6,lVar2);
  pcVar9 = *(code **)(lVar11 + 0x20);
  if ((int)puVar5 == 1) {
    if ((int)puVar6 != 1) {
      (*pcVar9)(lVar12,puVar13,lVar4);
      (*pcVar9)(lVar14,puVar13 + iVar1,lVar4);
      _Var7 = Swift::Collection::_distance();
      pcVar9 = *(code **)(lVar11 + 8);
      (*pcVar9)(lVar14,lVar4);
      (*pcVar9)(lVar12,lVar4);
      if (-1 < _Var7 + 0x4000000000000000) {
        return _Var7 << 1 | 1;
      }
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x1001e9a34);
      (*pcVar9)();
    }
  }
  else if ((int)puVar6 == 1) {
    (*pcVar9)(lVar12,puVar13,lVar4);
    (*pcVar9)(lVar14,puVar13 + iVar1,lVar4);
    _Var7 = Swift::Collection::_distance();
    pcVar9 = *(code **)(lVar11 + 8);
    (*pcVar9)(lVar14,lVar4);
    (*pcVar9)(lVar12,lVar4);
    if (_Var7 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x1001e9a38);
      (*pcVar9)();
    }
    if (!SBORROW8(_Var7 * 2,1)) {
      return _Var7 * 2 - 1;
    }
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x1001e99a8);
    (*pcVar9)();
  }
  (*pcVar9)(lVar15 - uVar8,puVar13,lVar4);
  (*pcVar9)(lVar15,puVar13 + iVar1,lVar4);
  _Var7 = Swift::Collection::_distance();
  pcVar9 = *(code **)(lVar11 + 8);
  (*pcVar9)(lVar15,lVar4);
  (*pcVar9)(lVar15 - uVar8,lVar4);
  if (-1 < _Var7 + 0x4000000000000000) {
    return _Var7 << 1;
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1,0x1001e9a30);
  (*pcVar9)();
}


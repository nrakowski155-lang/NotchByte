// rea decompile_all
// name: FUN_1002187a8
// address: 0x1002187a8
// body: available
// range: 0x1002187a8-0x100218af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002187a8(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  __int64 _Var7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_80 = *(long *)(lVar2 + -8);
  uVar8 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar13 = auStack_90 + -uVar8;
  lVar9 = (long)puVar13 - uVar8;
  lVar11 = *(long *)(param_3 + 0x18);
  lVar3 = 0xff;
  FUN_100217ac8(0xff,uVar12,lVar11,param_4);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,lVar3,0,0);
  lVar14 = lVar9 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = lVar14 + *(int *)(lVar4 + 0x30);
  pcVar10 = *(code **)(*(long *)(lVar3 + -8) + 0x10);
  (*pcVar10)(lVar14,param_1,lVar3);
  (*pcVar10)(lVar4,param_2,lVar3);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar11,0,0);
  pcVar10 = *(code **)(*(long *)(lVar5 + -8) + 0x30);
  lVar3 = lVar14;
  (*pcVar10)(lVar14,1,lVar5);
  if ((int)lVar3 == 1) {
    lVar14 = lVar4;
    (*pcVar10)(lVar4,1,lVar5);
    lVar3 = local_80;
    if ((int)lVar14 == 1) {
      return 0;
    }
    iVar1 = *(int *)(lVar5 + 0x30);
    (**(code **)(local_80 + 0x20))(lVar9,lVar4,lVar2);
    Swift::Collection::_get_endIndex();
    _Var7 = Swift::Collection::_distance();
    pcVar10 = *(code **)(lVar3 + 8);
    (*pcVar10)(puVar13,lVar2);
    (*pcVar10)(lVar9,lVar2);
    lVar3 = _Var7 + -1;
    if (SBORROW8(_Var7,1)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100218af4);
      (*pcVar10)();
    }
    pcVar10 = *(code **)(*(long *)(lVar11 + -8) + 8);
    lVar4 = lVar4 + iVar1;
  }
  else {
    iVar1 = *(int *)(lVar5 + 0x30);
    lVar6 = lVar4;
    (*pcVar10)(lVar4,1,lVar5);
    lVar3 = local_80;
    if ((int)lVar6 != 1) {
      pcVar10 = *(code **)(local_80 + 0x20);
      local_88 = (long)iVar1;
      (*pcVar10)(lVar9,lVar14,lVar2);
      (*pcVar10)(puVar13,lVar4,lVar2);
      _Var7 = Swift::Collection::_distance();
      pcVar10 = *(code **)(lVar3 + 8);
      (*pcVar10)(puVar13,lVar2);
      (*pcVar10)(lVar9,lVar2);
      lVar3 = local_88;
      pcVar10 = *(code **)(*(long *)(lVar11 + -8) + 8);
      (*pcVar10)(lVar4 + local_88,lVar11);
      (*pcVar10)(lVar14 + lVar3,lVar11);
      return _Var7;
    }
    (**(code **)(local_80 + 0x20))(lVar9,lVar14,lVar2);
    Swift::Collection::_get_endIndex();
    _Var7 = Swift::Collection::_distance();
    pcVar10 = *(code **)(lVar3 + 8);
    (*pcVar10)(puVar13,lVar2);
    (*pcVar10)(lVar9,lVar2);
    lVar3 = _Var7 + 1;
    if (SCARRY8(_Var7,1)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100218af0);
      (*pcVar10)();
    }
    pcVar10 = *(code **)(*(long *)(lVar11 + -8) + 8);
    lVar4 = lVar14 + iVar1;
  }
  (*pcVar10)(lVar4);
  return lVar3;
}


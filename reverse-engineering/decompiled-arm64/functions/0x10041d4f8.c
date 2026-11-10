// rea decompile_all
// name: FUN_10041d4f8
// address: 0x10041d4f8
// body: available
// range: 0x10041d4f8-0x10041d7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041d4f8(undefined8 param_1,long param_2,void *param_3,void *param_4)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  UnsafeBufferPointer<__int8> UVar8;
  _StringObject _Var9;
  undefined8 uVar10;
  void *pvVar11;
  String SVar12;
  String SVar13;
  tuple2_conflict1 tVar14;
  byte local_59;
  undefined8 local_58;
  undefined *local_50;
  ulong uStack_48;
  
  pvVar11 = (void *)((ulong)param_4 >> 1);
  if (SBORROW8((long)pvVar11,(long)param_3)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10041d77c);
    (*pcVar4)();
  }
  if ((char *)((long)pvVar11 - (long)param_3) == (char *)0x0) {
    _swift_unknownObjectRelease();
    return;
  }
  if (pvVar11 != param_3) {
    if ((long)pvVar11 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10041d7bc);
      (*pcVar4)();
    }
    if (*(char *)((long)pvVar11 + param_2 + -1) == '0') {
      pcVar1 = "Trailing zeros in raw fractional seconds";
      puVar5 = (undefined8 *)0xd000000000000028;
      uVar10 = 0x136;
      goto LAB_10041d6f4;
    }
  }
  SVar12.bridgeObject = param_3;
  SVar12.str = (char *)((long)pvVar11 - (long)param_3);
  tVar14 = Swift::String::_fromUTF8Repairing((undefined *)(param_2 + (long)param_3),SVar12);
  SVar13.str = tVar14._16_8_;
  local_50 = (undefined *)0x2e30;
  uStack_48 = 0xe200000000000000;
  SVar13.bridgeObject = param_4;
  Swift::String::append(tVar14.result,SVar13);
  _swift_bridgeObjectRelease(tVar14.result.bridgeObject);
  uVar3 = uStack_48;
  local_58 = 0;
  _Var9.unknown = local_50;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (((uVar3 >> 0x3c & 1) == 0) &&
     ((uVar3 & 0x2000000000000000) != 0 || ((ulong)_Var9.unknown & 0x1000000000000000) != 0)) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    if ((uVar3 >> 0x3d & 1) == 0) {
      if (((ulong)_Var9.unknown >> 0x3c & 1) == 0) {
        UVar8 = Swift::_StringObject::get_sharedUTF8(_Var9);
      }
      else {
        UVar8.unknown = (undefined *)((uVar3 & 0xfffffffffffffff) + 0x20);
      }
      FUN_1003e74e4();
      _swift_bridgeObjectRelease(uVar3);
      if (((ulong)UVar8.unknown & 1) != 0) goto LAB_10041d660;
    }
    else {
      uStack_48 = uVar3 & 0xffffffffffffff;
      local_50 = _Var9.unknown;
      if ((0x20 < ((uint)_Var9.unknown & 0xff)) ||
         ((1L << ((ulong)_Var9.unknown & 0x3f) & 0x100003e01U) == 0)) {
        ppuVar7 = &local_50;
        __swift_stdlib_strtod_clocale(ppuVar7,&local_58);
        if (ppuVar7 != (undefined **)0x0) {
          cVar2 = *(char *)ppuVar7;
          _swift_bridgeObjectRelease(uVar3);
          if (cVar2 == '\0') goto LAB_10041d660;
          goto LAB_10041d6bc;
        }
      }
      _swift_bridgeObjectRelease(uVar3);
    }
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x10004251c);
    _swift_bridgeObjectRelease(uVar3);
    if ((local_59 & 1) != 0) {
LAB_10041d660:
      _swift_unknownObjectRelease(param_1);
      return;
    }
  }
LAB_10041d6bc:
  pcVar1 = "Invalid raw fractional seconds";
  puVar5 = (undefined8 *)0xd00000000000001e;
  uVar10 = 0x13d;
LAB_10041d6f4:
  FUN_100457cbc(puVar5,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd00000000000001d,
                0x80000001005c1c20,uVar10);
  puVar6 = puVar5;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
  *puVar6 = puVar5;
  _swift_willThrow();
  _swift_unknownObjectRelease(param_1);
  return;
}


// rea decompile_all
// name: FUN_10044e904
// address: 0x10044e904
// body: available
// range: 0x10044e904-0x10044eb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044e904(undefined8 param_1,long param_2,void *param_3,void *param_4)

{
  char *pcVar1;
  char cVar2;
  _StringObject _Var3;
  ulong uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  _StringObject *p_Var8;
  UnsafeBufferPointer<__int8> UVar9;
  undefined8 uVar10;
  void *pvVar11;
  String SVar12;
  String SVar13;
  tuple2_conflict1 tVar14;
  byte local_59;
  undefined8 local_58;
  _StringObject local_50;
  ulong uStack_48;
  
  pvVar11 = (void *)((ulong)param_4 >> 1);
  if (SBORROW8((long)pvVar11,(long)param_3)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10044eb48);
    (*pcVar5)();
  }
  if ((char *)((long)pvVar11 - (long)param_3) == (char *)0x0) {
    _swift_unknownObjectRelease();
    return;
  }
  if (pvVar11 != param_3) {
    if ((long)pvVar11 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10044eb8c);
      (*pcVar5)();
    }
    if (*(char *)((long)pvVar11 + param_2 + -1) == '0') {
      pcVar1 = "Trailing zeros in raw fractional seconds";
      puVar6 = (undefined8 *)0xd000000000000028;
      uVar10 = 0x136;
      goto LAB_10044eac0;
    }
  }
  SVar12.bridgeObject = param_3;
  SVar12.str = (char *)((long)pvVar11 - (long)param_3);
  tVar14 = Swift::String::_fromUTF8Repairing((undefined *)(param_2 + (long)param_3),SVar12);
  SVar13.str = tVar14._16_8_;
  local_50.unknown = (undefined *)0x2e30;
  uStack_48 = 0xe200000000000000;
  SVar13.bridgeObject = param_4;
  Swift::String::append(tVar14.result,SVar13);
  _swift_bridgeObjectRelease(tVar14.result.bridgeObject);
  uVar4 = uStack_48;
  local_58 = 0;
  if (((uStack_48 >> 0x3c & 1) == 0) &&
     ((uStack_48 & 0x2000000000000000) != 0 || ((ulong)local_50.unknown & 0x1000000000000000) != 0))
  {
    if ((uStack_48 >> 0x3d & 1) == 0) {
      if (((ulong)local_50.unknown >> 0x3c & 1) == 0) {
        UVar9 = Swift::_StringObject::get_sharedUTF8(local_50);
      }
      else {
        UVar9.unknown = (undefined *)((uStack_48 & 0xfffffffffffffff) + 0x20);
      }
      FUN_10004251c(&local_50,UVar9.unknown);
      _Var3.unknown = local_50.unknown;
      _swift_bridgeObjectRelease(uVar4);
      if (((ulong)_Var3.unknown & 1) != 0) goto LAB_10044ea2c;
    }
    else {
      uStack_48 = uStack_48 & 0xffffffffffffff;
      if ((0x20 < ((uint)local_50.unknown & 0xff)) ||
         ((1L << ((ulong)local_50.unknown & 0x3f) & 0x100003e01U) == 0)) {
        p_Var8 = &local_50;
        __swift_stdlib_strtod_clocale(p_Var8,&local_58);
        if (p_Var8 != (_StringObject *)0x0) {
          cVar2 = *(char *)&p_Var8->unknown;
          _swift_bridgeObjectRelease(uVar4);
          if (cVar2 == '\0') goto LAB_10044ea2c;
          goto LAB_10044ea88;
        }
      }
      _swift_bridgeObjectRelease(uVar4);
    }
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x10004251c);
    _swift_bridgeObjectRelease(uVar4);
    if ((local_59 & 1) != 0) {
LAB_10044ea2c:
      _swift_unknownObjectRelease(param_1);
      return;
    }
  }
LAB_10044ea88:
  pcVar1 = "Invalid raw fractional seconds";
  puVar6 = (undefined8 *)0xd00000000000001e;
  uVar10 = 0x13d;
LAB_10044eac0:
  FUN_100457f58(puVar6,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd00000000000001d,
                0x80000001005c1c20,uVar10);
  puVar7 = puVar6;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
  *puVar7 = puVar6;
  _swift_willThrow();
  _swift_unknownObjectRelease(param_1);
  return;
}


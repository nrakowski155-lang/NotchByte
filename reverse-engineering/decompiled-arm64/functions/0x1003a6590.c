// rea decompile_all
// name: FUN_1003a6590
// address: 0x1003a6590
// body: available
// range: 0x1003a6590-0x1003a6793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a6590(undefined8 *param_1,long *param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  _StringGuts _Var10;
  ulong uVar11;
  undefined8 uVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  
  plVar6 = (long *)*param_1;
  _Var10.unknown = (undefined *)(ulong)*(byte *)(param_1 + 1);
  if (((plVar6 == param_2) && ((uint)*(byte *)(param_1 + 1) == ((uint)param_3 & 0xff))) &&
     ((*(byte *)(param_1 + 7) & 1) != 0)) {
    uVar1 = param_1[4];
    uVar3 = param_1[5];
    uVar11 = uVar3 >> 1;
    if (SBORROW8(uVar11,uVar1)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x1003a6794);
      (*pcVar5)();
    }
    if (uVar11 == uVar1) {
      FUN_100266cbc(param_1);
    }
    else {
      uVar2 = param_1[2];
      uVar4 = param_1[3];
      uVar12 = param_1[6];
      _swift_unknownObjectRetain(uVar2);
      Swift::_StringGuts::grow(0x29,_Var10);
      _swift_bridgeObjectRelease(0xe000000000000000);
      SVar13 = Swift::CustomStringConvertible::get_description();
      SVar14.bridgeObject = param_4;
      SVar14.str = param_3;
      Swift::String::append(SVar13,SVar14);
      _swift_bridgeObjectRelease(SVar13.bridgeObject);
      SVar13.bridgeObject = (void *)0xe600000000000000;
      SVar13.str = (char *)0x736574796220;
      SVar15.bridgeObject = param_4;
      SVar15.str = param_3;
      Swift::String::append(SVar13,SVar15);
      uVar7 = 0xd000000000000021;
      puVar8 = (undefined8 *)0x80000001005bfaa0;
      FUN_100457cbc(0xd000000000000021,0x80000001005bfaa0,0xd000000000000018,0x80000001005bfa80,0x21
                   );
      _swift_bridgeObjectRelease();
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = uVar7;
      _swift_willThrow();
      FUN_100266cbc(param_1);
      _swift_unknownObjectRelease(uVar2,uVar4,uVar1,uVar3,uVar12,1);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar6,_Var10.unknown,0xd000000000000018,0x80000001005bfa80,0x1d);
    plVar9 = plVar6;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar9,0,0);
    *plVar9 = (long)plVar6;
    _swift_willThrow();
    FUN_100266cbc(param_1);
  }
  return;
}


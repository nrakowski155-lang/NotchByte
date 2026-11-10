// rea decompile_all
// name: FUN_100434058
// address: 0x100434058
// body: available
// range: 0x100434058-0x100434223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100434058(undefined8 param_1,_StringGuts param_2,char *param_3,char *param_4,void *param_5)

{
  _StringGuts _Var1;
  ulong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulong uVar7;
  undefined *puVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  
  puVar8 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar8,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100434220);
    (*pcVar3)();
  }
  if ((long)puVar8 - (long)param_2.unknown < 9) {
    uVar7 = ((long)puVar8 - (long)param_2.unknown) * 8 - 8;
    if (-1 < (long)uVar7) {
      _Var1.unknown = param_2.unknown;
      if ((long)param_2.unknown <= (long)puVar8) {
        _Var1.unknown = puVar8;
      }
      uVar2 = uVar7;
      if (6 < uVar7) {
        uVar2 = 7;
      }
      if ((ulong)((long)_Var1.unknown - (long)param_2.unknown) <=
          ~uVar2 + (long)puVar8 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100434224);
        (*pcVar3)();
      }
      do {
        uVar7 = uVar7 - 8;
      } while (uVar7 != 0xfffffffffffffff8);
    }
  }
  else {
    pcVar6 = param_4;
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar9 = Swift::CustomStringConvertible::get_description();
    SVar11.bridgeObject = pcVar6;
    SVar11.str = param_3;
    Swift::String::append(SVar9,SVar11);
    _swift_bridgeObjectRelease(SVar9.bridgeObject);
    SVar9.bridgeObject = (void *)0xec00000020612073;
    SVar9.str = (char *)0x6120736574796220;
    SVar12.bridgeObject = pcVar6;
    SVar12.str = param_3;
    Swift::String::append(SVar9,SVar12);
    SVar10.bridgeObject = param_5;
    SVar10.str = param_4;
    SVar13.bridgeObject = pcVar6;
    SVar13.str = param_3;
    Swift::String::append(SVar10,SVar13);
    uVar4 = 0xd000000000000010;
    puVar5 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457f58(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
    *puVar5 = uVar4;
    _swift_willThrow();
  }
  return;
}


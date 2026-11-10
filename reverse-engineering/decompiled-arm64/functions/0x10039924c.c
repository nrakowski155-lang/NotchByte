// rea decompile_all
// name: FUN_10039924c
// address: 0x10039924c
// body: available
// range: 0x10039924c-0x1003994a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10039924c(undefined8 *param_1,long *param_2,char *param_3,void *param_4)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  _StringGuts _Var9;
  uint uVar10;
  uint extraout_w8;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  String SVar15;
  String SVar16;
  
  plVar5 = (long *)*param_1;
  _Var9.unknown = (undefined *)(ulong)*(byte *)(param_1 + 1);
  if ((plVar5 == param_2) && ((uint)*(byte *)(param_1 + 1) == ((uint)param_3 & 0xff))) {
    if (*(char *)(param_1 + 7) != '\x01') {
LAB_100399300:
      plVar5 = (long *)0xd00000000000001c;
      FUN_100457cbc(0xd00000000000001c,0x80000001005bf7c0,0xd00000000000001b,0x80000001005bf7a0,0x1c
                   );
      goto LAB_10039933c;
    }
    lVar1 = param_1[4];
    uVar2 = param_1[5];
    uVar11 = uVar2 >> 1;
    if (SBORROW8(uVar11,lVar1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003994a4);
      (*pcVar4)();
    }
    if (uVar11 - lVar1 != 1) goto LAB_100399300;
    if ((long)uVar11 <= lVar1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003994a8);
      (*pcVar4)();
    }
    lVar12 = param_1[3];
    cVar3 = *(char *)(lVar12 + lVar1);
    if (cVar3 == '\0') {
      FUN_100266cbc(param_1);
      uVar10 = 0;
      goto LAB_100399374;
    }
    if (cVar3 == -1) {
      FUN_100266cbc(param_1);
      uVar10 = 1;
      goto LAB_100399374;
    }
    uVar14 = param_1[2];
    uVar13 = param_1[6];
    _swift_unknownObjectRetain(uVar14);
    Swift::_StringGuts::grow(0x1d,_Var9);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar15 = Swift::CustomStringConvertible::get_description();
    SVar16.bridgeObject = param_4;
    SVar16.str = param_3;
    Swift::String::append(SVar15,SVar16);
    _swift_bridgeObjectRelease(SVar15.bridgeObject);
    uVar7 = 0xd00000000000001b;
    puVar8 = (undefined8 *)0x80000001005bf7e0;
    FUN_100457cbc(0xd00000000000001b,0x80000001005bf7e0,0xd00000000000001b,0x80000001005bf7a0,0x28);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
    *puVar8 = uVar7;
    _swift_willThrow();
    _swift_unknownObjectRelease(uVar14,lVar12,lVar1,uVar2,uVar13,1);
  }
  else {
    thunk_FUN_100457fcc(plVar5,_Var9.unknown,0xd00000000000001b,0x80000001005bf7a0,0x18);
LAB_10039933c:
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
  FUN_100266cbc(param_1);
  uVar10 = extraout_w8;
LAB_100399374:
  return uVar10 & 1;
}


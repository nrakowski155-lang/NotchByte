// rea decompile_all
// name: FUN_1003a78b8
// address: 0x1003a78b8
// body: available
// range: 0x1003a78b8-0x1003a7b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003a78b8(undefined8 *param_1,long *param_2,char param_3)

{
  char *pcVar1;
  void *pvVar2;
  undefined *puVar3;
  code *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  _StringGuts _Var9;
  char *pcVar10;
  void *pvVar11;
  undefined8 unaff_x24;
  undefined8 uVar12;
  String SVar13;
  String SVar14;
  
  plVar5 = (long *)*param_1;
  if ((plVar5 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if (*(char *)(param_1 + 7) != '\x01') {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a7b08);
      (*pcVar4)();
    }
    pcVar1 = (char *)param_1[4];
    pvVar2 = (void *)param_1[5];
    if (SBORROW8((ulong)pvVar2 >> 1,(long)pcVar1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a7b04);
      (*pcVar4)();
    }
    unaff_x24 = param_1[2];
    puVar3 = (undefined *)param_1[3];
    if ((((ulong)pvVar2 >> 1) - (long)pcVar1) - 0x21 < 0xffffffffffffffe0) {
      uVar12 = param_1[6];
      _Var9.unknown = puVar3;
      _swift_unknownObjectRetain(unaff_x24,puVar3,pcVar1,pvVar2,uVar12,1);
      _swift_unknownObjectRetain(unaff_x24);
      Swift::_StringGuts::grow(0x2a,_Var9);
      _swift_bridgeObjectRelease(0xe000000000000000);
      pcVar10 = pcVar1;
      pvVar11 = pvVar2;
      _swift_unknownObjectRelease(unaff_x24,puVar3,pcVar1,pvVar2,uVar12,1);
      SVar13 = Swift::CustomStringConvertible::get_description();
      SVar14.bridgeObject = pvVar11;
      SVar14.str = pcVar10;
      Swift::String::append(SVar13,SVar14);
      _swift_bridgeObjectRelease(SVar13.bridgeObject);
      uVar6 = 0xd000000000000028;
      puVar7 = (undefined8 *)0x80000001005bfb30;
      FUN_100457cd8(0xd000000000000028,0x80000001005bfb30,0xd000000000000014,0x80000001005bfb10,0x32
                   );
      _swift_bridgeObjectRelease();
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
      *puVar7 = uVar6;
      _swift_willThrow();
      FUN_100266cbc(param_1);
      _swift_unknownObjectRelease(unaff_x24,puVar3,pcVar1,pvVar2,uVar12,1);
    }
    else {
      _swift_unknownObjectRetain(unaff_x24);
      FUN_100266cbc(param_1);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_1 + 1),0xd00000000000001f,0x80000001005bf050,0x1d);
    plVar8 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar8,0,0);
    *plVar8 = (long)plVar5;
    _swift_willThrow();
    FUN_100266cbc(param_1);
  }
  return unaff_x24;
}


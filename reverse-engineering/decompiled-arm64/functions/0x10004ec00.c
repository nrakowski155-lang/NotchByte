// rea decompile_all
// name: thunk_FUN_100055034
// address: 0x10004ec00
// body: available
// range: 0x10004ec00-0x10004ec03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100055034(void)

{
  char *pcVar1;
  void *pvVar2;
  char cVar3;
  undefined *puVar4;
  char *pcVar5;
  _StringGuts _Var6;
  void *in_x3;
  void *pvVar7;
  char *pcVar8;
  code *pcVar9;
  long unaff_x20;
  long *plVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  
  puVar4 = &DAT_1006142b8;
  _swift_getKeyPath();
  pcVar5 = (char *)&DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  _Var6.unknown = puVar4;
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb0,puVar4,pcVar5);
  _swift_release(puVar4);
  if (*(char *)(unaff_x20 + 0xb0) == '\x02') {
    puVar4 = &DAT_1006142e0;
    _swift_getKeyPath(&DAT_1006142e0);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb0,puVar4,pcVar5);
    _swift_release(puVar4);
    plVar10 = *(long **)(unaff_x20 + 0xb8);
    pcVar9 = *(code **)(*plVar10 + 0x210);
    _swift_retain(plVar10);
    (*pcVar9)();
    _swift_release(plVar10);
  }
  else {
    Swift::_StringGuts::grow(0x20,_Var6);
    _swift_bridgeObjectRelease(0xe000000000000000);
    puVar4 = &DAT_1006142b8;
    _swift_getKeyPath(&DAT_1006142b8);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar4);
    _swift_release(puVar4);
    cVar3 = *(char *)(unaff_x20 + 0xb0);
    pvVar7 = (void *)0xe900000000000022;
    pcVar8 = (char *)0x796669746f705322;
    if (cVar3 != '\x01') {
      pcVar8 = (char *)0x0;
      pvVar7 = (void *)0xe000000000000000;
    }
    pcVar1 = (char *)0x22636973754d22;
    if (cVar3 != '\0') {
      pcVar1 = pcVar8;
    }
    pvVar2 = (void *)0xe700000000000000;
    if (cVar3 != '\0') {
      pvVar2 = pvVar7;
    }
    SVar11.bridgeObject = pvVar2;
    SVar11.str = pcVar1;
    SVar13.bridgeObject = in_x3;
    SVar13.str = pcVar5;
    Swift::String::append(SVar11,SVar13);
    _swift_bridgeObjectRelease(pvVar2);
    SVar12.bridgeObject = (void *)0xed00006573756170;
    SVar12.str = (char *)0x79616c70206f7420;
    SVar14.bridgeObject = in_x3;
    SVar14.str = pcVar5;
    Swift::String::append(SVar12,SVar14);
    FUN_100052b84(0xd000000000000011,0x80000001005a32e0);
    _swift_bridgeObjectRelease(0x80000001005a32e0);
  }
  return;
}


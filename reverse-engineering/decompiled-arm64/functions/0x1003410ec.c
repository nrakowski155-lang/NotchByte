// rea decompile_all
// name: FUN_1003410ec
// address: 0x1003410ec
// body: available
// range: 0x1003410ec-0x100341437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1003410ec(ulong *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  _StringGuts _Var7;
  void *pvVar8;
  undefined *puVar9;
  char *pcVar10;
  void *pvVar11;
  void *pvVar12;
  long unaff_x21;
  ulong uVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  char acStack_b8 [96];
  ulong local_58;
  
  pcVar1 = (char *)*param_1;
  puVar9 = (undefined *)param_1[1];
  pcVar3 = (char *)param_1[2];
  pvVar12 = (void *)param_1[3];
  if (DAT_100772be8 != -1) {
    _swift_once(&DAT_100772be8,FUN_100332658);
  }
  pcVar2 = pcVar1;
  _Var7.unknown = puVar9;
  pcVar10 = pcVar3;
  pvVar8 = pvVar12;
  FUN_10034dfa0();
  if (((ulong)pcVar2 & 1) == 0) {
    Swift::_StringGuts::grow(0x13,_Var7);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar11 = DAT_100783348;
    pcVar10 = DAT_100783340;
    pvVar8 = DAT_100783338;
    pcVar2 = DAT_100783330;
    pcVar4 = DAT_100783330;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar17.bridgeObject = pvVar8;
    SVar17.str = pcVar4;
    SVar18.bridgeObject = pvVar11;
    SVar18.str = pcVar10;
    Swift::String::append(SVar17,SVar18);
    _swift_unknownObjectRelease(pcVar2);
    _swift_bridgeObjectRelease(pvVar8);
    SVar14.bridgeObject = (void *)0xe600000000000000;
    SVar14.str = (char *)0x20746f67202c;
    SVar19.bridgeObject = pvVar11;
    SVar19.str = pcVar10;
    Swift::String::append(SVar14,SVar19);
    pcVar2 = pcVar1;
    _swift_unknownObjectRetain();
    pcVar10 = pcVar3;
    FUN_1004474c0();
    SVar15.bridgeObject = puVar9;
    SVar15.str = pcVar2;
    SVar20.bridgeObject = pvVar12;
    SVar20.str = pcVar10;
    Swift::String::append(SVar15,SVar20);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar9);
    uVar5 = 0x6465746365707845;
    puVar6 = (undefined8 *)0xe900000000000020;
    FUN_100377388(0x6465746365707845,0xe900000000000020,0xd00000000000001b,0x80000001005be850,0x2a);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar6,0,0);
    *puVar6 = uVar5;
    _swift_willThrow();
    _swift_unknownObjectRelease(pcVar1);
    local_58 = param_1[4];
    FUN_10006a864(&local_58);
  }
  else {
    uVar13 = param_1[4];
    if (*(long *)(uVar13 + 0x10) == 1) {
      uVar5 = *(undefined8 *)(uVar13 + 0x20);
      pcVar3 = *(char **)(uVar13 + 0x30);
      _swift_unknownObjectRetain(uVar5);
      FUN_100265dec(acStack_b8);
      if (unaff_x21 == 0) {
        pcVar3 = acStack_b8;
        FUN_10041dfc4(pcVar3);
        _swift_bridgeObjectRelease(uVar13);
        _swift_unknownObjectRelease(pcVar1);
        _swift_unknownObjectRelease(uVar5);
      }
      else {
        _swift_unknownObjectRelease(pcVar1);
        _swift_unknownObjectRelease(uVar5);
        _swift_bridgeObjectRelease(uVar13);
      }
    }
    else {
      Swift::_StringGuts::grow(0x3c,_Var7);
      SVar16.bridgeObject = (void *)0x80000001005be870;
      SVar16.str = (char *)0xd00000000000003a;
      SVar21.bridgeObject = pvVar8;
      SVar21.str = pcVar10;
      Swift::String::append(SVar16,SVar21);
      _swift_bridgeObjectRetain(uVar13);
      SVar17 = Swift::Array<undefined>::get_description();
      SVar22.bridgeObject = pvVar8;
      SVar22.str = pcVar10;
      Swift::String::append(SVar17,SVar22);
      _swift_bridgeObjectRelease(uVar13);
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      uVar5 = 0;
      puVar6 = (undefined8 *)0xe000000000000000;
      FUN_100377380(0,0xe000000000000000,0xd00000000000001b,0x80000001005be850,0x30);
      _swift_bridgeObjectRelease();
      FUN_100341530();
      _swift_allocError(&DAT_100731d78,puVar6,0,0);
      *puVar6 = uVar5;
      _swift_willThrow();
      _swift_bridgeObjectRelease(uVar13);
      _swift_unknownObjectRelease(pcVar1);
    }
  }
  return pcVar3;
}


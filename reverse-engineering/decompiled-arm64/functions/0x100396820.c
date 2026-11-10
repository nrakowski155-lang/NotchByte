// rea decompile_all
// name: FUN_100396820
// address: 0x100396820
// body: available
// range: 0x100396820-0x100396a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100396820(ulong *param_1)

{
  char *pcVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  _StringGuts _Var13;
  void *pvVar14;
  char *pcVar15;
  char *pcVar16;
  void *pvVar17;
  void *pvVar18;
  long unaff_x21;
  undefined *puVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  undefined1 auStack_b0 [96];
  
  pcVar1 = (char *)*param_1;
  puVar19 = (undefined *)param_1[1];
  pcVar16 = (char *)param_1[2];
  pvVar18 = (void *)param_1[3];
  if (DAT_100772c80 != -1) {
    _swift_once(&DAT_100772c80,FUN_100386ed8);
  }
  pcVar7 = pcVar1;
  _Var13.unknown = puVar19;
  FUN_10034dfa0(pcVar1,puVar19,pcVar16,pvVar18,DAT_100783590,DAT_100783598,DAT_1007835a0,
                DAT_1007835a8);
  if (((ulong)pcVar7 & 1) == 0) {
    Swift::_StringGuts::grow(0x13,_Var13);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar17 = DAT_1007835a8;
    pcVar15 = DAT_1007835a0;
    pvVar14 = DAT_100783598;
    pcVar7 = DAT_100783590;
    pcVar9 = DAT_100783590;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar20.bridgeObject = pvVar14;
    SVar20.str = pcVar9;
    SVar23.bridgeObject = pvVar17;
    SVar23.str = pcVar15;
    Swift::String::append(SVar20,SVar23);
    _swift_unknownObjectRelease(pcVar7);
    _swift_bridgeObjectRelease(pvVar14);
    SVar21.bridgeObject = (void *)0xe600000000000000;
    SVar21.str = (char *)0x20746f67202c;
    SVar24.bridgeObject = pvVar17;
    SVar24.str = pcVar15;
    Swift::String::append(SVar21,SVar24);
    pcVar7 = pcVar1;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar22.bridgeObject = puVar19;
    SVar22.str = pcVar7;
    SVar25.bridgeObject = pvVar18;
    SVar25.str = pcVar16;
    Swift::String::append(SVar22,SVar25);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar19);
    uVar10 = 0x6465746365707845;
    puVar11 = (undefined8 *)0xe900000000000020;
    FUN_100377370(0x6465746365707845,0xe900000000000020,0xd000000000000021,0x80000001005bf700,0x32);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar11,0,0);
    *puVar11 = uVar10;
    _swift_willThrow();
  }
  else {
    puVar2 = (ulong *)param_1[5];
    uVar4 = param_1[6];
    uVar3 = param_1[7];
    uVar5 = param_1[8];
    puVar8 = puVar2;
    _swift_unknownObjectRetain();
    FUN_10043af40();
    puVar19 = (undefined *)*puVar8;
    uVar6 = puVar8[1];
    FUN_100265dec(auStack_b0,puVar2,uVar4,uVar3,uVar5);
    if (unaff_x21 == 0) {
      puVar12 = auStack_b0;
      FUN_10039f4b0(puVar12,puVar19,(char)uVar6);
      _swift_unknownObjectRelease(puVar2);
      FUN_100341570(param_1);
      return puVar12;
    }
    _swift_unknownObjectRelease(puVar2);
  }
  FUN_100341570(param_1);
  return puVar19;
}


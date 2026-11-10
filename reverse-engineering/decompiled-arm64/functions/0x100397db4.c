// rea decompile_all
// name: FUN_100397db4
// address: 0x100397db4
// body: available
// range: 0x100397db4-0x100397fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100397db4(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  _StringGuts _Var11;
  void *pvVar12;
  undefined *puVar13;
  char *pcVar14;
  char *pcVar15;
  void *pvVar16;
  void *pvVar17;
  long unaff_x21;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  
  pcVar1 = (char *)*param_1;
  puVar13 = (undefined *)param_1[1];
  pcVar15 = (char *)param_1[2];
  pvVar17 = (void *)param_1[3];
  if (DAT_100772c70 != -1) {
    _swift_once(&DAT_100772c70,FUN_100386ca0);
  }
  pcVar5 = pcVar1;
  _Var11.unknown = puVar13;
  FUN_10034dfa0(pcVar1,puVar13,pcVar15,pvVar17,DAT_100783550,DAT_100783558,DAT_100783560,
                DAT_100783568);
  if (((ulong)pcVar5 & 1) == 0) {
    Swift::_StringGuts::grow(0x13,_Var11);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar16 = DAT_100783568;
    pcVar14 = DAT_100783560;
    pvVar12 = DAT_100783558;
    pcVar5 = DAT_100783550;
    pcVar8 = DAT_100783550;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar18.bridgeObject = pvVar12;
    SVar18.str = pcVar8;
    SVar21.bridgeObject = pvVar16;
    SVar21.str = pcVar14;
    Swift::String::append(SVar18,SVar21);
    _swift_unknownObjectRelease(pcVar5);
    _swift_bridgeObjectRelease(pvVar12);
    SVar19.bridgeObject = (void *)0xe600000000000000;
    SVar19.str = (char *)0x20746f67202c;
    SVar22.bridgeObject = pvVar16;
    SVar22.str = pcVar14;
    Swift::String::append(SVar19,SVar22);
    pcVar5 = pcVar1;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar20.bridgeObject = puVar13;
    SVar20.str = pcVar5;
    SVar23.bridgeObject = pvVar17;
    SVar23.str = pcVar15;
    Swift::String::append(SVar20,SVar23);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar13);
    puVar9 = (undefined8 *)0x6465746365707845;
    puVar10 = (ulong *)0xe900000000000020;
    FUN_100377370(0x6465746365707845,0xe900000000000020,0xd00000000000001f,0x80000001005bf750,0x2d);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar10,0,0);
    *puVar10 = (ulong)puVar9;
    _swift_willThrow();
  }
  else {
    puVar9 = (undefined8 *)param_1[5];
    uVar3 = param_1[6];
    uVar2 = param_1[7];
    uVar4 = param_1[8];
    puVar6 = puVar9;
    _swift_unknownObjectRetain();
    FUN_10043af10();
    puVar7 = puVar9;
    FUN_10040729c(puVar9,uVar3,uVar2,uVar4,*puVar6,*(undefined1 *)(puVar6 + 1));
    if (unaff_x21 == 0) {
      FUN_100341570(param_1);
      return puVar7;
    }
  }
  FUN_100341570(param_1);
  return puVar9;
}


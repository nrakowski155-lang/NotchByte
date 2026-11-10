// rea decompile_all
// name: FUN_100388344
// address: 0x100388344
// body: available
// range: 0x100388344-0x1003885df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100388588) */

void FUN_100388344(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  _StringGuts _Var10;
  void *pvVar11;
  undefined *puVar12;
  char *pcVar13;
  char *pcVar14;
  void *pvVar15;
  void *pvVar16;
  long unaff_x21;
  undefined8 uVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  undefined1 auStack_d8 [96];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  pcVar1 = (char *)*param_1;
  puVar12 = (undefined *)param_1[1];
  pcVar14 = (char *)param_1[2];
  pvVar16 = (void *)param_1[3];
  if (DAT_100772c78 != -1) {
    _swift_once(&DAT_100772c78,FUN_100386dbc);
  }
  pcVar6 = pcVar1;
  _Var10.unknown = puVar12;
  FUN_10034dfa0(pcVar1,puVar12,pcVar14,pvVar16,DAT_100783570,DAT_100783578,DAT_100783580,
                DAT_100783588);
  if (((ulong)pcVar6 & 1) == 0) {
    Swift::_StringGuts::grow(0x13,_Var10);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar15 = DAT_100783588;
    pcVar13 = DAT_100783580;
    pvVar11 = DAT_100783578;
    pcVar6 = DAT_100783570;
    pcVar8 = DAT_100783570;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar18.bridgeObject = pvVar11;
    SVar18.str = pcVar8;
    SVar21.bridgeObject = pvVar15;
    SVar21.str = pcVar13;
    Swift::String::append(SVar18,SVar21);
    _swift_unknownObjectRelease(pcVar6);
    _swift_bridgeObjectRelease(pvVar11);
    SVar19.bridgeObject = (void *)0xe600000000000000;
    SVar19.str = (char *)0x20746f67202c;
    SVar22.bridgeObject = pvVar15;
    SVar22.str = pcVar13;
    Swift::String::append(SVar19,SVar22);
    pcVar6 = pcVar1;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar20.bridgeObject = puVar12;
    SVar20.str = pcVar6;
    SVar23.bridgeObject = pvVar16;
    SVar23.str = pcVar14;
    Swift::String::append(SVar20,SVar23);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar12);
    uVar17 = 0x6465746365707845;
    puVar9 = (undefined8 *)0xe900000000000020;
    FUN_100377370(0x6465746365707845,0xe900000000000020,0xd000000000000013,0x80000001005bf520,0x5c);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar9,0,0);
    *puVar9 = uVar17;
    _swift_willThrow();
  }
  else {
    puVar9 = (undefined8 *)param_1[5];
    uVar3 = param_1[6];
    uVar2 = param_1[7];
    uVar4 = param_1[8];
    puVar7 = puVar9;
    _swift_unknownObjectRetain();
    FUN_10043aea4();
    uVar17 = *puVar7;
    uVar5 = *(undefined1 *)(puVar7 + 1);
    FUN_100265dec(auStack_d8,puVar9,uVar3,uVar2,uVar4);
    if (unaff_x21 == 0) {
      FUN_100425a00(auStack_78,auStack_d8,uVar17,uVar5);
      _swift_unknownObjectRelease(puVar9);
      FUN_100388148(local_70,uStack_68,local_60,uStack_58);
      FUN_1003882d0(local_70,uStack_68,local_60);
      FUN_100266d4c(auStack_78);
      FUN_100341570(param_1);
      return;
    }
    _swift_unknownObjectRelease(puVar9);
  }
  FUN_100341570(param_1);
  return;
}


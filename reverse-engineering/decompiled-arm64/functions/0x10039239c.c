// rea decompile_all
// name: FUN_10039239c
// address: 0x10039239c
// body: available
// range: 0x10039239c-0x100392667 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10039239c(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  _StringGuts _Var10;
  void *pvVar11;
  char *pcVar12;
  char *pcVar13;
  void *pvVar14;
  void *pvVar15;
  long unaff_x21;
  undefined8 *puVar16;
  undefined8 *puVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  undefined1 auVar21 [16];
  String SVar22;
  String SVar23;
  String SVar24;
  undefined8 auStack_b0 [12];
  
  pcVar1 = (char *)*param_1;
  puVar17 = (undefined8 *)param_1[1];
  pcVar13 = (char *)param_1[2];
  pvVar15 = (void *)param_1[3];
  if (DAT_100772c90 != -1) {
    _swift_once(&DAT_100772c90,FUN_1003870d0);
  }
  pcVar5 = pcVar1;
  _Var10.unknown = (undefined *)puVar17;
  FUN_10034dfa0(pcVar1,puVar17,pcVar13,pvVar15,DAT_1007835d0,DAT_1007835d8,DAT_1007835e0,
                DAT_1007835e8);
  if (((ulong)pcVar5 & 1) == 0) {
    Swift::_StringGuts::grow(0x13,_Var10);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar14 = DAT_1007835e8;
    pcVar12 = DAT_1007835e0;
    pvVar11 = DAT_1007835d8;
    pcVar5 = DAT_1007835d0;
    pcVar6 = DAT_1007835d0;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar18.bridgeObject = pvVar11;
    SVar18.str = pcVar6;
    SVar22.bridgeObject = pvVar14;
    SVar22.str = pcVar12;
    Swift::String::append(SVar18,SVar22);
    _swift_unknownObjectRelease(pcVar5);
    _swift_bridgeObjectRelease(pvVar11);
    SVar19.bridgeObject = (void *)0xe600000000000000;
    SVar19.str = (char *)0x20746f67202c;
    SVar23.bridgeObject = pvVar14;
    SVar23.str = pcVar12;
    Swift::String::append(SVar19,SVar23);
    pcVar5 = pcVar1;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar20.bridgeObject = puVar17;
    SVar20.str = pcVar5;
    SVar24.bridgeObject = pvVar15;
    SVar24.str = pcVar13;
    Swift::String::append(SVar20,SVar24);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar17);
    puVar7 = (undefined8 *)0x6465746365707845;
    puVar8 = (undefined8 *)0xe900000000000020;
    FUN_100377370(0x6465746365707845,0xe900000000000020,0xd00000000000001a,0x80000001005bf620,0x29b)
    ;
    _swift_bridgeObjectRelease();
    FUN_100341530();
    puVar9 = &DAT_100731d78;
LAB_100392550:
    _swift_allocError(puVar9,puVar8,0,0);
    *puVar8 = puVar7;
    _swift_willThrow();
  }
  else {
    puVar8 = (undefined8 *)param_1[5];
    uVar3 = param_1[6];
    uVar2 = param_1[7];
    uVar4 = param_1[8];
    puVar17 = puVar8;
    _swift_unknownObjectRetain();
    FUN_10043af40();
    puVar16 = (undefined8 *)*puVar17;
    puVar17 = (undefined8 *)(ulong)*(byte *)(puVar17 + 1);
    FUN_100265dec(auStack_b0,puVar8,uVar3,uVar2,uVar4);
    if (unaff_x21 == 0) {
      puVar7 = auStack_b0;
      FUN_100392128(puVar7,puVar16,puVar17);
      _swift_unknownObjectRelease(puVar8);
      if (puVar7 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
        if (puVar16 == (undefined8 *)0x0) {
          puVar7 = (undefined8 *)0xd000000000000036;
          FUN_100457cbc(0xd000000000000036,0x80000001005bf640,0xd00000000000001a,0x80000001005bf620,
                        0x2a2);
          puVar8 = puVar7;
          FUN_1003333f4();
          puVar9 = &DAT_10073b0e8;
          puVar17 = puVar16;
          goto LAB_100392550;
        }
      }
      else if (puVar16 == (undefined8 *)0x0) {
        FUN_100341570(param_1);
        puVar16 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
        goto LAB_100392574;
      }
      FUN_100341570(param_1);
      goto LAB_100392574;
    }
    _swift_unknownObjectRelease(puVar8);
    puVar7 = puVar16;
  }
  FUN_100341570(param_1);
  puVar16 = puVar17;
LAB_100392574:
  auVar21._8_8_ = puVar16;
  auVar21._0_8_ = puVar7;
  return auVar21;
}


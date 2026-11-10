// rea decompile_all
// name: FUN_100384f74
// address: 0x100384f74
// body: available
// range: 0x100384f74-0x1003852b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100384f74(ulong *param_1)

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
  undefined1 *puVar10;
  _StringGuts _Var11;
  void *pvVar12;
  undefined *puVar13;
  undefined8 uVar14;
  char *pcVar15;
  char *pcVar16;
  undefined8 uVar17;
  void *pvVar18;
  void *pvVar19;
  undefined8 uVar20;
  undefined8 *unaff_x21;
  undefined8 uVar21;
  long lVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  undefined1 auStack_c0 [96];
  
  pcVar1 = (char *)*param_1;
  puVar13 = (undefined *)param_1[1];
  pcVar16 = (char *)param_1[2];
  pvVar19 = (void *)param_1[3];
  if (DAT_100772c98 != -1) {
    _swift_once(&DAT_100772c98,FUN_1003871ec);
  }
  pcVar6 = pcVar1;
  _Var11.unknown = puVar13;
  FUN_10034dfa0(pcVar1,puVar13,pcVar16,pvVar19,DAT_1007835f0,DAT_1007835f8,DAT_100783600,
                DAT_100783608);
  if (((ulong)pcVar6 & 1) == 0) {
    Swift::_StringGuts::grow(0x13,_Var11);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar18 = DAT_100783608;
    pcVar15 = DAT_100783600;
    pvVar12 = DAT_1007835f8;
    pcVar6 = DAT_1007835f0;
    pcVar8 = DAT_1007835f0;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar23.bridgeObject = pvVar12;
    SVar23.str = pcVar8;
    SVar26.bridgeObject = pvVar18;
    SVar26.str = pcVar15;
    Swift::String::append(SVar23,SVar26);
    _swift_unknownObjectRelease(pcVar6);
    _swift_bridgeObjectRelease(pvVar12);
    SVar24.bridgeObject = (void *)0xe600000000000000;
    SVar24.str = (char *)0x20746f67202c;
    SVar27.bridgeObject = pvVar18;
    SVar27.str = pcVar15;
    Swift::String::append(SVar24,SVar27);
    pcVar6 = pcVar1;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar25.bridgeObject = puVar13;
    SVar25.str = pcVar6;
    SVar28.bridgeObject = pvVar19;
    SVar28.str = pcVar16;
    Swift::String::append(SVar25,SVar28);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar13);
    uVar21 = 0x6465746365707845;
    unaff_x21 = (undefined8 *)0xe900000000000020;
    FUN_100377370(0x6465746365707845,0xe900000000000020,0xd00000000000001b,0x80000001005bf430,0x3d);
    puVar9 = unaff_x21;
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar9,0,0);
    *puVar9 = uVar21;
    _swift_willThrow();
  }
  else {
    puVar9 = (undefined8 *)param_1[5];
    uVar3 = param_1[6];
    uVar2 = param_1[7];
    uVar4 = param_1[8];
    puVar7 = puVar9;
    _swift_unknownObjectRetain();
    FUN_10043af40();
    uVar21 = *puVar7;
    uVar5 = *(undefined1 *)(puVar7 + 1);
    FUN_100265dec(auStack_c0,puVar9,uVar3,uVar2,uVar4);
    if (unaff_x21 == (undefined8 *)0x0) {
      puVar10 = auStack_c0;
      FUN_100384a18(puVar10,uVar21,uVar5);
      _swift_unknownObjectRelease(puVar9);
      puVar9 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
      lVar22 = *(long *)(puVar10 + 0x10);
      if (lVar22 == 0) {
        _swift_bridgeObjectRelease(puVar10);
        puVar9 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
      }
      else {
        FUN_10037a208(0,lVar22,0);
        puVar7 = (undefined8 *)(puVar10 + 0x38);
        do {
          uVar21 = puVar7[-3];
          uVar14 = puVar7[-2];
          uVar17 = puVar7[-1];
          uVar20 = *puVar7;
          _swift_unknownObjectRetain();
          FUN_100384b34();
          uVar2 = *(ulong *)((long)puVar9 + 0x10);
          if (*(ulong *)((long)puVar9 + 0x18) >> 1 <= uVar2) {
            FUN_10037a208(1 < *(ulong *)((long)puVar9 + 0x18),uVar2 + 1,1);
          }
          puVar7 = puVar7 + 4;
          *(ulong *)((long)puVar9 + 0x10) = uVar2 + 1;
          *(undefined8 *)((long)puVar9 + uVar2 * 0x20 + 0x20) = uVar21;
          *(undefined8 *)((long)puVar9 + uVar2 * 0x20 + 0x28) = uVar14;
          *(undefined8 *)((long)puVar9 + uVar2 * 0x20 + 0x30) = uVar17;
          *(undefined8 *)((long)puVar9 + uVar2 * 0x20 + 0x38) = uVar20;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        _swift_bridgeObjectRelease(puVar10);
      }
      FUN_100381468(puVar9);
      FUN_100341570(param_1);
      return puVar9;
    }
    _swift_unknownObjectRelease(puVar9);
  }
  FUN_100341570(param_1);
  return unaff_x21;
}


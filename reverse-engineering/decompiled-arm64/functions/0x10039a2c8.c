// rea decompile_all
// name: FUN_10039a2c8
// address: 0x10039a2c8
// body: available
// range: 0x10039a2c8-0x10039a56b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039a2c8(undefined8 *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  char *pcVar6;
  void *pvVar7;
  ulong *unaff_x20;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  _StringGuts _Var12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  undefined8 uVar17;
  void *pvVar18;
  undefined8 uVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  ulong local_b0;
  undefined *puStack_a8;
  char *local_a0;
  void *pvStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  
  uVar9 = *unaff_x20;
  lVar10 = *(long *)(uVar9 + 0x10);
  if (lVar10 != 0) {
    puVar8 = (ulong *)(uVar9 + 0x20);
    pcVar1 = (char *)*param_1;
    pvVar5 = (void *)param_1[1];
    pcVar6 = (char *)param_1[2];
    pvVar7 = (void *)param_1[3];
    do {
      _Var12.unknown = (undefined *)puVar8[1];
      uVar4 = *puVar8;
      uStack_88 = puVar8[5];
      local_90 = puVar8[4];
      uStack_78 = puVar8[7];
      uStack_80 = puVar8[6];
      local_70 = puVar8[8];
      pvVar18 = (void *)puVar8[3];
      pcVar16 = (char *)puVar8[2];
      local_b0 = uVar4;
      puStack_a8 = _Var12.unknown;
      local_a0 = pcVar16;
      pvStack_98 = pvVar18;
      FUN_10034dfa0();
      if ((uVar4 & 1) != 0) {
        FUN_1003414fc(&local_b0);
        Swift::_StringGuts::grow(0x65,_Var12);
        SVar20.bridgeObject = (void *)0x80000001005bf800;
        SVar20.str = (char *)0xd000000000000025;
        SVar26.bridgeObject = pvVar18;
        SVar26.str = pcVar16;
        Swift::String::append(SVar20,SVar26);
        pcVar16 = pcVar1;
        _swift_unknownObjectRetain();
        FUN_1004474c0();
        SVar21.bridgeObject = pvVar5;
        SVar21.str = pcVar16;
        SVar27.bridgeObject = pvVar7;
        SVar27.str = pcVar6;
        Swift::String::append(SVar21,SVar27);
        _swift_unknownObjectRelease(pcVar1);
        _swift_bridgeObjectRelease(pvVar5);
        pcVar1 = (char *)0xd00000000000002a;
        pvVar5 = (void *)0x80000001005bf830;
        SVar22.bridgeObject = (void *)0x80000001005bf830;
        SVar22.str = (char *)0xd00000000000002a;
        SVar28.bridgeObject = pvVar7;
        SVar28.str = pcVar6;
        Swift::String::append(SVar22,SVar28);
        FUN_1003983fc();
        SVar23.bridgeObject = pvVar5;
        SVar23.str = pcVar1;
        SVar29.bridgeObject = pvVar7;
        SVar29.str = pcVar6;
        Swift::String::append(SVar23,SVar29);
        _swift_bridgeObjectRelease(pvVar5);
        pvVar5 = (void *)0x80000001005bf860;
        pcVar1 = (char *)0xd000000000000010;
        SVar24.bridgeObject = (void *)0x80000001005bf860;
        SVar24.str = (char *)0xd000000000000010;
        SVar30.bridgeObject = pvVar7;
        SVar30.str = pcVar6;
        Swift::String::append(SVar24,SVar30);
        FUN_1003983fc();
        SVar25.bridgeObject = pvVar5;
        SVar25.str = pcVar1;
        SVar31.bridgeObject = pvVar7;
        SVar31.str = pcVar6;
        Swift::String::append(SVar25,SVar31);
        _swift_bridgeObjectRelease(pvVar5);
        uVar11 = 0;
        puVar2 = (undefined8 *)0xe000000000000000;
        FUN_100377378(0,0xe000000000000000,0xd000000000000015,0x80000001005be810,0xb9);
        _swift_bridgeObjectRelease();
        FUN_100341530();
        _swift_allocError(&DAT_100731d78,puVar2,0,0);
        *puVar2 = uVar11;
        _swift_willThrow();
        FUN_100341570(&local_b0);
        return;
      }
      puVar8 = puVar8 + 9;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  FUN_1003414fc(param_1);
  uVar4 = uVar9;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar3 = uVar9;
  if ((uVar4 & 1) == 0) {
    uVar3 = 0;
    FUN_100335d30(0,*(long *)(uVar9 + 0x10) + 1,1,uVar9);
  }
  uVar9 = *(ulong *)(uVar3 + 0x10);
  uVar4 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar9) {
    uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100335d30(uVar4,uVar9 + 1,1,uVar3);
  }
  *(ulong *)(uVar4 + 0x10) = uVar9 + 1;
  lVar10 = uVar4 + uVar9 * 0x48;
  uVar11 = *param_1;
  *(undefined8 *)(lVar10 + 0x28) = param_1[1];
  *(undefined8 *)(lVar10 + 0x20) = uVar11;
  uVar13 = param_1[3];
  uVar11 = param_1[2];
  uVar15 = param_1[5];
  uVar14 = param_1[4];
  uVar19 = param_1[7];
  uVar17 = param_1[6];
  *(undefined8 *)(lVar10 + 0x60) = param_1[8];
  *(undefined8 *)(lVar10 + 0x48) = uVar15;
  *(undefined8 *)(lVar10 + 0x40) = uVar14;
  *(undefined8 *)(lVar10 + 0x58) = uVar19;
  *(undefined8 *)(lVar10 + 0x50) = uVar17;
  *(undefined8 *)(lVar10 + 0x38) = uVar13;
  *(undefined8 *)(lVar10 + 0x30) = uVar11;
  *unaff_x20 = uVar4;
  return;
}


// rea decompile_all
// name: FUN_10037f0f0
// address: 0x10037f0f0
// body: available
// range: 0x10037f0f0-0x10037f46b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037f0f0(long *param_1,ulong *param_2)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 uVar8;
  bool bVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long lVar13;
  long *plVar14;
  _StringGuts _Var15;
  void *pvVar16;
  undefined *puVar17;
  char *pcVar18;
  char *pcVar19;
  void *pvVar20;
  void *pvVar21;
  long unaff_x21;
  undefined8 uVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  long local_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  long local_168;
  long local_160;
  long *plStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  undefined1 auStack_110 [96];
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  long lStack_70;
  
  pcVar3 = (char *)*param_2;
  puVar17 = (undefined *)param_2[1];
  pcVar19 = (char *)param_2[2];
  pvVar21 = (void *)param_2[3];
  if (DAT_100772c68 != -1) {
    _swift_once(&DAT_100772c68,FUN_100386bc4);
  }
  pcVar10 = pcVar3;
  _Var15.unknown = puVar17;
  FUN_10034dfa0(pcVar3,puVar17,pcVar19,pvVar21,DAT_100783530,DAT_100783538,DAT_100783540,
                DAT_100783548);
  if (((ulong)pcVar10 & 1) == 0) {
    local_160 = 0;
    plStack_158 = (long *)0xe000000000000000;
    Swift::_StringGuts::grow(0x13,_Var15);
    _swift_bridgeObjectRelease(plStack_158);
    pvVar20 = DAT_100783548;
    pcVar18 = DAT_100783540;
    pvVar16 = DAT_100783538;
    pcVar10 = DAT_100783530;
    local_160 = 0x6465746365707845;
    plStack_158 = (long *)0xe900000000000020;
    pcVar12 = DAT_100783530;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar23.bridgeObject = pvVar16;
    SVar23.str = pcVar12;
    SVar26.bridgeObject = pvVar20;
    SVar26.str = pcVar18;
    Swift::String::append(SVar23,SVar26);
    _swift_unknownObjectRelease(pcVar10);
    _swift_bridgeObjectRelease(pvVar16);
    SVar24.bridgeObject = (void *)0xe600000000000000;
    SVar24.str = (char *)0x20746f67202c;
    SVar27.bridgeObject = pvVar20;
    SVar27.str = pcVar18;
    Swift::String::append(SVar24,SVar27);
    pcVar10 = pcVar3;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar25.bridgeObject = puVar17;
    SVar25.str = pcVar10;
    SVar28.bridgeObject = pvVar21;
    SVar28.str = pcVar19;
    Swift::String::append(SVar25,SVar28);
    _swift_unknownObjectRelease(pcVar3);
    _swift_bridgeObjectRelease(puVar17);
    plVar14 = plStack_158;
    lVar13 = local_160;
    FUN_100377370(local_160,plStack_158,0xd000000000000021,0x80000001005bf340,0x3a);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,plVar14,0,0);
    *plVar14 = lVar13;
    _swift_willThrow();
  }
  else {
    puVar4 = (undefined8 *)param_2[5];
    uVar6 = param_2[6];
    uVar5 = param_2[7];
    uVar7 = param_2[8];
    puVar11 = puVar4;
    _swift_unknownObjectRetain();
    FUN_10043af40();
    uVar22 = *puVar11;
    uVar8 = *(undefined1 *)(puVar11 + 1);
    FUN_100265dec(auStack_110,puVar4,uVar6,uVar5,uVar7);
    if (unaff_x21 == 0) {
      FUN_10037ede8(&local_b0,auStack_110,uVar22,uVar8);
      FUN_100266cbc(auStack_110);
      _swift_unknownObjectRelease(puVar4);
      bVar9 = local_b0 != 0;
      lVar13 = 0;
      if (bVar9) {
        lVar13 = lStack_a8;
      }
      lVar1 = 0;
      if (bVar9) {
        lVar1 = local_a0;
      }
      lVar2 = 0;
      if (bVar9) {
        lVar2 = lStack_98;
      }
      if (lStack_88 == 0) {
        local_1d0 = 0;
        lStack_1c8 = 0;
        local_1b0 = 0;
        local_1d8 = 0;
      }
      else {
        lStack_1c8 = lStack_88;
        FUN_10041fffc();
        local_1d8 = lStack_70;
        local_1d0 = local_80;
        local_1b0 = local_78;
      }
      _swift_bridgeObjectRetain_n(local_90,2);
      _swift_unknownObjectRetain_n(lStack_88,2);
      _swift_unknownObjectRetain_n(local_b0,2);
      FUN_10037f84c(&local_b0);
      FUN_100341570(param_2);
      _swift_unknownObjectRelease(lStack_88);
      local_1a8 = local_b0;
      local_188 = local_90;
      lStack_180 = lStack_1c8;
      local_178 = local_1d0;
      lStack_170 = local_1b0;
      local_168 = local_1d8;
      lStack_1a0 = lVar13;
      local_198 = lVar1;
      lStack_190 = lVar2;
      FUN_10037f808(&local_1a8);
      _swift_unknownObjectRelease(local_b0);
      _swift_bridgeObjectRelease(local_90);
      local_160 = local_b0;
      local_140 = local_90;
      lStack_138 = lStack_1c8;
      local_130 = local_1d0;
      lStack_128 = local_1b0;
      local_120 = local_1d8;
      plStack_158 = (long *)lVar13;
      local_150 = lVar1;
      lStack_148 = lVar2;
      FUN_10037f84c(&local_160);
      param_1[5] = lStack_180;
      param_1[4] = local_188;
      param_1[7] = lStack_170;
      param_1[6] = local_178;
      param_1[8] = local_168;
      param_1[1] = lStack_1a0;
      *param_1 = local_1a8;
      param_1[3] = lStack_190;
      param_1[2] = local_198;
      return;
    }
    _swift_unknownObjectRelease(puVar4);
  }
  FUN_100341570(param_2);
  local_120 = 0;
  lStack_138 = 0;
  local_140 = 0;
  lStack_128 = 0;
  local_130 = 0;
  plStack_158 = (long *)0x0;
  local_160 = 0;
  lStack_148 = 0;
  local_150 = 0;
  FUN_10037f84c(&local_160);
  return;
}


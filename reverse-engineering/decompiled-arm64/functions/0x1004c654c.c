// rea decompile_all
// name: FUN_1004c654c
// address: 0x1004c654c
// body: available
// range: 0x1004c654c-0x1004c6a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c654c(DateComponents *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  Calendar CVar2;
  undefined8 uVar3;
  long lVar4;
  Calendar CVar5;
  Locale LVar6;
  Calendar *pCVar7;
  Calendar *this;
  long extraout_x8;
  long lVar8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar9;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  uint local_94;
  undefined8 local_90;
  undefined1 auStack_88 [40];
  
  puVar1 = &DAT_10077a8b8;
  local_a0 = param_2;
  local_94 = param_4;
  local_90 = param_3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar8 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12;
  puVar1 = &DAT_10077a888;
  local_b8 = lVar8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar9 = (undefined *)(lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_c0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = puVar9 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar9 - extraout_x12_01;
  puVar1 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12_02;
  puVar1 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar12 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar12 - extraout_x12_03;
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  local_a8 = *(long *)(CVar2.unknown + -8);
  pcVar11 = *(code **)(local_a8 + 0x38);
  (*pcVar11)(lVar14,1,1,CVar2.unknown);
  puStack_d0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_d8 = *(code **)(*(long *)(puStack_d0 + -8) + 0x38);
  (*local_d8)(lVar8,1,1);
  *(undefined1 *)(lVar14 + -8) = 1;
  *(undefined8 *)(lVar14 + -0x10) = 0;
  *(undefined1 *)(lVar14 + -0x18) = 1;
  *(undefined8 *)(lVar14 + -0x20) = 0;
  *(undefined1 *)(lVar14 + -0x28) = 1;
  *(undefined8 *)(lVar14 + -0x30) = 0;
  *(undefined1 *)(lVar14 + -0x38) = 1;
  *(undefined8 *)(lVar14 + -0x40) = 0;
  *(undefined1 *)(lVar14 + -0x48) = 1;
  *(undefined8 *)(lVar14 + -0x50) = 0;
  *(undefined1 *)(lVar14 + -0x58) = 1;
  *(undefined8 *)(lVar14 + -0x60) = 0;
  *(undefined1 *)(lVar14 + -0x68) = 1;
  *(undefined8 *)(lVar14 + -0x70) = 0;
  *(undefined1 *)(lVar14 + -0x78) = 1;
  *(undefined8 *)(lVar14 + -0x80) = 0;
  *(undefined1 *)(lVar14 + -0x88) = 1;
  *(undefined8 *)(lVar14 + -0x90) = 0;
  *(undefined1 *)(lVar14 + -0x98) = 1;
  *(undefined8 *)(lVar14 + -0xa0) = 0;
  *(undefined1 *)(lVar14 + -0xa8) = 1;
  *(undefined8 *)(lVar14 + -0xb0) = 0;
  Foundation::DateComponents::_init();
  lVar8 = 0;
  FUN_1004cc158();
  pcVar15 = *(code **)(*(long *)(lVar8 + -8) + 0x30);
  uVar3 = param_5;
  (*pcVar15)(param_5,1,lVar8);
  if ((int)uVar3 != 1) {
    FUN_10023643c(param_5,lVar10,&DAT_10077a888);
    lVar4 = lVar10;
    (*pcVar15)(lVar10,1,lVar8);
    lVar14 = local_a8;
    if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1004c6a08);
      (*pcVar11)();
    }
    (**(code **)(local_a8 + 0x10))(lVar12,lVar10,CVar2.unknown);
    FUN_1004c73e0(lVar10);
    (*pcVar11)(lVar12,0,1,CVar2.unknown);
    Foundation::DateComponents::_set_calendar(param_1);
    FUN_10023643c(param_5,puVar9,&DAT_10077a888);
    CVar5.unknown = puVar9;
    (*pcVar15)(puVar9,1,lVar8);
    lVar10 = local_b0;
    if ((int)CVar5.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1004c6a0c);
      (*pcVar11)();
    }
    local_e0 = param_5;
    Foundation::Calendar::_get_locale(CVar5);
    LVar6 = Foundation::Locale::typeMetadataAccessor();
    lVar13 = *(long *)(LVar6.unknown + -8);
    lVar4 = lVar10;
    (**(code **)(lVar13 + 0x30))(lVar10,1,LVar6.unknown);
    lVar12 = local_b8;
    if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1004c6a10);
      (*pcVar11)();
    }
    (**(code **)(lVar13 + 0x20))(local_b8,lVar10,LVar6.unknown);
    FUN_1004c73e0(puVar9);
    this = (Calendar *)0x0;
    (**(code **)(lVar13 + 0x38))(lVar12,0,1,LVar6.unknown);
    pcVar11 = (code *)auStack_88;
    Foundation::DateComponents::_modify_calendar(param_1);
    pCVar7 = this;
    (**(code **)(lVar14 + 0x30))(this,1,CVar2.unknown);
    if ((int)pCVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1004c6a14);
      (*pcVar11)();
    }
    Foundation::Calendar::_set_locale(this);
    (*pcVar11)(auStack_88,0);
    puVar1 = local_c0;
    FUN_10023643c(local_e0,local_c0,&DAT_10077a888);
    CVar2.unknown = puVar1;
    (*pcVar15)(puVar1,1,lVar8);
    lVar8 = local_c8;
    if ((int)CVar2.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1004c6a18);
      (*pcVar11)();
    }
    Foundation::Calendar::get_timeZone(CVar2);
    FUN_1004c73e0(puVar1);
    (*local_d8)(lVar8,0,1,puStack_d0);
    Foundation::DateComponents::_set_timeZone(param_1);
  }
  FUN_1004c6b64(local_a0,param_1,local_90,local_94 & 1);
  return;
}


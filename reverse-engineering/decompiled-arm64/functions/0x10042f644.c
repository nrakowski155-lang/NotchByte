// rea decompile_all
// name: FUN_10042f644
// address: 0x10042f644
// body: available
// range: 0x10042f644-0x10042f82f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042f644(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long *unaff_x20;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_160;
  undefined8 uStack_158;
  long lStack_150;
  undefined8 uStack_148;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong local_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar12 = unaff_x20[2];
  uVar10 = unaff_x20[3];
  if (uVar12 == uVar10 >> 1) {
    uVar15 = 0;
    uVar12 = 0;
    lVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    local_100 = 0;
    uVar13 = 0;
    lStack_150 = 0;
    uStack_148 = 0;
    local_160 = 0;
    uStack_158 = 0;
  }
  else {
    if ((long)(uVar10 >> 1) <= (long)uVar12) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10042f828);
      (*pcVar3)();
    }
    lVar1 = *unaff_x20;
    lVar9 = unaff_x20[1];
    puVar14 = (undefined8 *)(lVar9 + uVar12 * 0x60);
    uStack_148 = puVar14[5];
    lStack_150 = puVar14[4];
    uStack_158 = puVar14[7];
    local_160 = puVar14[6];
    uVar17 = puVar14[9];
    lVar16 = puVar14[8];
    uVar19 = puVar14[0xb];
    uVar18 = puVar14[10];
    uStack_e8 = puVar14[1];
    uVar15 = *puVar14;
    local_d8 = puVar14[3];
    local_e0 = puVar14[2];
    lVar11 = uVar12 + 1;
    unaff_x20[2] = lVar11;
    local_f0 = uVar15;
    local_d0 = lStack_150;
    uStack_c8 = uStack_148;
    uStack_c0 = local_160;
    uStack_b8 = uStack_158;
    local_b0 = lVar16;
    uStack_a8 = uVar17;
    uStack_a0 = uVar18;
    uStack_98 = uVar19;
    if ((local_d8 & 1) == 0) {
      local_90 = lVar16;
      uStack_88 = uVar17;
      local_80 = uVar18;
      uStack_78 = uVar19;
      if (lVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10042f830);
        (*pcVar3)();
      }
      bVar2 = (byte)uStack_e8;
      uVar13 = 1;
      local_120 = lStack_150;
      uStack_118 = uStack_148;
      local_110 = local_160;
      uStack_108 = uStack_158;
      FUN_100266d24(&local_90);
      local_100 = 0;
      plVar5 = &local_120;
    }
    else {
      lVar4 = lVar1;
      lVar6 = lVar9;
      lVar8 = lVar11;
      FUN_100278c34(lVar1,lVar9,lVar11,uVar10,&local_f0);
      lVar16 = (uVar10 >> 1) - lVar8;
      if (SBORROW8(uVar10 >> 1,lVar8)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10042f82c);
        (*pcVar3)();
      }
      lVar7 = lVar1;
      FUN_100278aec();
      uVar15 = local_f0;
      *unaff_x20 = lVar16;
      unaff_x20[1] = lVar7;
      unaff_x20[2] = lVar9;
      unaff_x20[3] = lVar11;
      bVar2 = (byte)uStack_e8;
      FUN_100278cb8(&local_120,lVar4,lVar6,lVar8,uVar10,local_e0);
      uVar19 = uStack_108;
      uVar18 = local_110;
      uVar17 = uStack_118;
      lVar16 = local_120;
      uStack_88 = uStack_c8;
      local_90 = local_d0;
      uStack_78 = uStack_b8;
      local_80 = uStack_c0;
      uStack_158 = uStack_b8;
      local_160 = uStack_c0;
      uStack_148 = uStack_c8;
      lStack_150 = local_d0;
      _swift_unknownObjectRetain(lVar1);
      uVar13 = 0;
      plVar5 = &local_90;
    }
    uVar12 = (ulong)bVar2;
    FUN_100266d24(plVar5);
  }
  *param_1 = uVar15;
  param_1[1] = uVar12;
  param_1[2] = lVar16;
  param_1[3] = uVar17;
  param_1[4] = uVar18;
  param_1[5] = uVar19;
  param_1[6] = local_100;
  param_1[7] = uVar13;
  param_1[9] = uStack_148;
  param_1[8] = lStack_150;
  param_1[0xb] = uStack_158;
  param_1[10] = local_160;
  return;
}


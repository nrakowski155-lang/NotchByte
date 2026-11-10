// rea decompile_all
// name: FUN_100431678
// address: 0x100431678
// body: available
// range: 0x100431678-0x100431b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100431678(long param_1,ulong param_2,ulong param_3,long param_4,ulong param_5,ulong param_6)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong local_260;
  long local_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long local_1d0;
  ulong local_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  ulong local_1a8;
  long lStack_1a0;
  long local_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  ulong uStack_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  
  param_3 = param_3 >> 1;
  if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100431b60);
    (*pcVar1)();
  }
  param_6 = param_6 >> 1;
  if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100431b64);
    (*pcVar1)();
  }
  if (param_3 - param_2 == param_6 - param_5) {
    if ((param_3 != param_2) &&
       (plVar7 = (long *)(param_1 + param_2 * 0x60), plVar7 != (long *)(param_4 + param_5 * 0x60)))
    {
      local_260 = param_5;
      if (param_3 == param_2) {
        lVar8 = 0;
        lVar12 = 0;
        lVar25 = 0;
        lVar26 = 0;
        lVar27 = 0;
        lVar28 = 0;
        uVar23 = 0;
        lVar24 = 0;
        lVar21 = 0;
        lVar22 = 0;
        uVar19 = 0;
        lVar20 = 0;
      }
      else {
        if ((long)param_3 <= (long)param_2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100431b6c);
          (*pcVar1)();
        }
        uVar19 = plVar7[9];
        lVar22 = plVar7[8];
        lVar12 = plVar7[0xb];
        lVar20 = plVar7[10];
        uVar23 = plVar7[5];
        lVar8 = plVar7[4];
        lVar21 = plVar7[7];
        lVar24 = plVar7[6];
        lVar26 = plVar7[1];
        lVar25 = *plVar7;
        lVar28 = plVar7[3];
        lVar27 = plVar7[2];
        param_2 = param_2 + 1;
        local_130 = lVar25;
        lStack_128 = lVar26;
        local_120 = lVar27;
        lStack_118 = lVar28;
        local_110 = lVar8;
        uStack_108 = uVar23;
        lStack_100 = lVar24;
        local_f8 = lVar21;
        lStack_f0 = lVar22;
        local_e8 = uVar19;
        lStack_e0 = lVar20;
        local_d8 = lVar12;
        FUN_100279fdc(&local_130);
      }
      while (lVar8 != 0) {
        if (local_260 == param_6) {
          lVar16 = 0;
          lVar15 = 0;
          lVar11 = 0;
          lVar17 = 0;
          lVar10 = 0;
          lVar4 = 0;
          lVar5 = 0;
          lVar6 = 0;
          lVar13 = 0;
          lVar18 = 0;
          lVar14 = 0;
          lVar9 = 0;
          local_260 = param_6;
        }
        else {
          if (((long)local_260 < (long)param_5) || ((long)param_6 <= (long)local_260)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100431b68);
            (*pcVar1)();
          }
          plVar7 = (long *)(param_4 + local_260 * 0x60);
          lVar18 = plVar7[9];
          lVar13 = plVar7[8];
          lVar9 = plVar7[0xb];
          lVar14 = plVar7[10];
          lVar4 = plVar7[5];
          lVar10 = plVar7[4];
          lVar6 = plVar7[7];
          lVar5 = plVar7[6];
          lVar15 = plVar7[1];
          lVar16 = *plVar7;
          lVar17 = plVar7[3];
          lVar11 = plVar7[2];
          local_260 = local_260 + 1;
          local_130 = lVar16;
          lStack_128 = lVar15;
          local_120 = lVar11;
          lStack_118 = lVar17;
          local_110 = lVar10;
          uStack_108 = lVar4;
          lStack_100 = lVar5;
          local_f8 = lVar6;
          lStack_f0 = lVar13;
          local_e8 = lVar18;
          lStack_e0 = lVar14;
          local_d8 = lVar9;
          FUN_100279fdc(&local_130);
        }
        local_110 = lVar8;
        if (lVar10 == 0) {
          uStack_b0 = 0;
          local_130 = lVar25;
          lStack_128 = lVar26;
          local_120 = lVar27;
          lStack_118 = lVar28;
          uStack_108 = uVar23;
          lStack_100 = lVar24;
          local_f8 = lVar21;
          lStack_f0 = lVar22;
          local_e8 = uVar19;
          lStack_e0 = lVar20;
          local_d8 = lVar12;
          lStack_d0 = lVar16;
          local_c8 = lVar15;
          lStack_c0 = lVar11;
          local_b8 = lVar17;
          local_a8 = lVar4;
          lStack_a0 = lVar5;
          local_98 = lVar6;
          local_90 = lVar13;
          local_88 = lVar18;
          local_80 = lVar14;
          local_78 = lVar9;
          FUN_100434224(&local_130);
          goto LAB_100431b38;
        }
        plVar7 = &local_190;
        local_190 = lVar16;
        lStack_188 = lVar15;
        local_180 = lVar11;
        lStack_178 = lVar17;
        local_170 = lVar10;
        lStack_168 = lVar4;
        local_160 = lVar5;
        lStack_158 = lVar6;
        local_150 = lVar13;
        lStack_148 = lVar18;
        local_140 = lVar14;
        lStack_138 = lVar9;
        local_130 = lVar25;
        lStack_128 = lVar26;
        local_120 = lVar27;
        lStack_118 = lVar28;
        uStack_108 = uVar23;
        lStack_100 = lVar24;
        local_f8 = lVar21;
        lStack_f0 = lVar22;
        local_e8 = uVar19;
        lStack_e0 = lVar20;
        local_d8 = lVar12;
        if (((lVar25 != lVar16) || (((uint)lVar26 & 0xff) != ((uint)lVar15 & 0xff))) ||
           (lVar27 != lVar11)) {
LAB_100431af0:
          FUN_10019abfc(plVar7,FUN_100431d54);
LAB_100431b00:
          local_1f0 = lVar25;
          lStack_1e8 = lVar26;
          lStack_1e0 = lVar27;
          lStack_1d8 = lVar28;
          local_1d0 = lVar8;
          local_1c8 = uVar23;
          lStack_1c0 = lVar24;
          local_1b8 = lVar21;
          lStack_1b0 = lVar22;
          local_1a8 = uVar19;
          lStack_1a0 = lVar20;
          local_198 = lVar12;
          FUN_10019abfc(&local_1f0,FUN_100431d54);
          goto LAB_100431b38;
        }
        if (((((uint)lVar28 ^ (uint)lVar17) & 1) != 0) ||
           (uVar2 = uVar23, FUN_10034e458(uVar23,lVar24,lVar21), (uVar2 & 1) == 0)) {
          plVar7 = &local_190;
          goto LAB_100431af0;
        }
        if (lVar22 != 0) {
          if (lVar13 == 0) goto LAB_100431ab4;
          uVar2 = uVar19;
          FUN_10034e458(uVar19,lVar20,lVar12,lVar18,lVar14,lVar9);
          FUN_10019abfc(&local_190,FUN_100431d54);
          if ((uVar2 & 1) != 0) goto LAB_100431784;
          goto LAB_100431b00;
        }
        if (lVar13 != 0) {
LAB_100431ab4:
          _swift_unknownObjectRetain(lVar22);
          plVar7 = &local_130;
          FUN_10019abfc(&local_130,FUN_1004342e4);
          _swift_unknownObjectRelease(lVar22);
          FUN_10019abfc(&local_190,FUN_100431d54);
          goto LAB_100431af0;
        }
        FUN_10019abfc(uVar19,lVar21,&local_190,FUN_100431d54);
LAB_100431784:
        local_1f0 = lVar25;
        lStack_1e8 = lVar26;
        lStack_1e0 = lVar27;
        lStack_1d8 = lVar28;
        local_1d0 = lVar8;
        local_1c8 = uVar23;
        lStack_1c0 = lVar24;
        local_1b8 = lVar21;
        lStack_1b0 = lVar22;
        local_1a8 = uVar19;
        lStack_1a0 = lVar20;
        local_198 = lVar12;
        FUN_10019abfc(&local_1f0,FUN_100431d54);
        lVar8 = 0;
        lVar12 = 0;
        lVar25 = 0;
        lVar26 = 0;
        lVar27 = 0;
        lVar28 = 0;
        uVar23 = 0;
        lVar24 = 0;
        lVar21 = 0;
        lVar22 = 0;
        uVar19 = 0;
        lVar20 = 0;
        if (param_2 != param_3) {
          if ((long)param_3 <= (long)param_2) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100431b70);
            (*pcVar1)();
          }
          plVar7 = (long *)(param_1 + param_2 * 0x60);
          uVar19 = plVar7[9];
          lVar22 = plVar7[8];
          lVar12 = plVar7[0xb];
          lVar20 = plVar7[10];
          uVar23 = plVar7[5];
          lVar8 = plVar7[4];
          lVar21 = plVar7[7];
          lVar24 = plVar7[6];
          lVar26 = plVar7[1];
          lVar25 = *plVar7;
          lVar28 = plVar7[3];
          lVar27 = plVar7[2];
          param_2 = param_2 + 1;
          local_130 = lVar25;
          lStack_128 = lVar26;
          local_120 = lVar27;
          lStack_118 = lVar28;
          local_110 = lVar8;
          uStack_108 = uVar23;
          lStack_100 = lVar24;
          local_f8 = lVar21;
          lStack_f0 = lVar22;
          local_e8 = uVar19;
          lStack_e0 = lVar20;
          local_d8 = lVar12;
          FUN_100279fdc(&local_130);
        }
      }
      local_110 = 0;
      local_130 = lVar25;
      lStack_128 = lVar26;
      local_120 = lVar27;
      lStack_118 = lVar28;
      uStack_108 = uVar23;
      lStack_100 = lVar24;
      local_f8 = lVar21;
      lStack_f0 = lVar22;
      local_e8 = uVar19;
      lStack_e0 = lVar20;
      local_d8 = lVar12;
      FUN_10019abfc(&local_130,FUN_100431d54);
    }
    uVar3 = 1;
  }
  else {
LAB_100431b38:
    uVar3 = 0;
  }
  return uVar3;
}


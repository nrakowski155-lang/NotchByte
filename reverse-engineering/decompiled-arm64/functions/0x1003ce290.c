// rea decompile_all
// name: FUN_1003ce290
// address: 0x1003ce290
// body: available
// range: 0x1003ce290-0x1003ce58f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003ce290(ulong *param_1,code *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulong uVar6;
  long unaff_x21;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  uVar11 = *param_1;
  uVar9 = *(ulong *)(uVar11 + 0x10);
  if (uVar9 == 0) {
    uVar11 = 0;
  }
  else {
    lVar8 = 0;
    uVar7 = 0;
    do {
      lVar2 = uVar11 + lVar8;
      uStack_a8 = *(undefined8 *)(lVar2 + 0x28);
      local_b0 = *(undefined8 *)(lVar2 + 0x20);
      uStack_98 = *(undefined8 *)(lVar2 + 0x38);
      local_a0 = *(undefined8 *)(lVar2 + 0x30);
      uStack_88 = *(undefined8 *)(lVar2 + 0x48);
      local_90 = *(undefined8 *)(lVar2 + 0x40);
      uStack_78 = *(undefined8 *)(lVar2 + 0x58);
      uStack_80 = *(undefined8 *)(lVar2 + 0x50);
      local_70 = *(undefined1 *)(lVar2 + 0x60);
      FUN_1003637b8(&local_b0);
      uVar6 = 0;
      (*param_2)();
      if (unaff_x21 != 0) {
        FUN_100363814(&local_b0);
        return uVar7;
      }
      FUN_100363814(&local_b0);
      if ((uVar6 & 1) != 0) {
        if (SCARRY8(uVar7,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce590);
          (*pcVar5)();
        }
        uVar9 = *(ulong *)(uVar11 + 0x10);
        if (uVar7 + 1 == uVar9) {
          return uVar7;
        }
        lVar8 = lVar8 + 0x68;
        uVar6 = uVar7;
        do {
          uVar10 = uVar6 + 1;
          if (uVar9 <= uVar10) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce574);
            (*pcVar5)();
          }
          puVar3 = (undefined8 *)(uVar11 + lVar8);
          uStack_f8 = puVar3[1];
          local_100 = *puVar3;
          uStack_e8 = puVar3[3];
          local_f0 = puVar3[2];
          uStack_d8 = puVar3[5];
          local_e0 = puVar3[4];
          uStack_c8 = puVar3[7];
          uStack_d0 = puVar3[6];
          local_c0 = *(undefined1 *)(puVar3 + 8);
          FUN_1003637b8(&local_100);
          uVar9 = 0;
          (*param_2)();
          FUN_100363814(&local_100);
          if ((uVar9 & 1) == 0) {
            if (uVar10 != uVar7) {
              if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce57c);
                (*pcVar5)();
              }
              if (*(ulong *)(uVar11 + 0x10) <= uVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce580);
                (*pcVar5)();
              }
              puVar4 = (undefined8 *)(uVar11 + 0x20 + uVar7 * 0x48);
              uStack_198 = puVar4[1];
              local_1a0 = *puVar4;
              uStack_188 = puVar4[3];
              local_190 = puVar4[2];
              uStack_178 = puVar4[5];
              local_180 = puVar4[4];
              uStack_168 = puVar4[7];
              uStack_170 = puVar4[6];
              local_160 = *(undefined1 *)(puVar4 + 8);
              if (*(ulong *)(uVar11 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce584);
                (*pcVar5)();
              }
              uStack_148 = puVar3[1];
              local_150 = *puVar3;
              uStack_138 = puVar3[3];
              local_140 = puVar3[2];
              uStack_128 = puVar3[5];
              local_130 = puVar3[4];
              uStack_118 = puVar3[7];
              uStack_120 = puVar3[6];
              local_110 = *(undefined1 *)(puVar3 + 8);
              FUN_1003637b8(&local_1a0);
              FUN_1003637b8(&local_150);
              uVar9 = uVar11;
              _swift_isUniquelyReferenced_nonNull_native();
              if ((uVar9 & 1) == 0) {
                FUN_100334d6c();
              }
              if (*(ulong *)(uVar11 + 0x10) <= uVar7) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce588);
                (*pcVar5)();
              }
              lVar2 = uVar11 + uVar7 * 0x48;
              uStack_238 = *(undefined8 *)(lVar2 + 0x28);
              local_240 = *(undefined8 *)(lVar2 + 0x20);
              uStack_228 = *(undefined8 *)(lVar2 + 0x38);
              local_230 = *(undefined8 *)(lVar2 + 0x30);
              uStack_218 = *(undefined8 *)(lVar2 + 0x48);
              local_220 = *(undefined8 *)(lVar2 + 0x40);
              uStack_208 = *(undefined8 *)(lVar2 + 0x58);
              uStack_210 = *(undefined8 *)(lVar2 + 0x50);
              local_200 = *(undefined1 *)(lVar2 + 0x60);
              *(undefined1 *)(lVar2 + 0x60) = local_110;
              *(undefined8 *)(lVar2 + 0x48) = uStack_128;
              *(undefined8 *)(lVar2 + 0x40) = local_130;
              *(undefined8 *)(lVar2 + 0x58) = uStack_118;
              *(undefined8 *)(lVar2 + 0x50) = uStack_120;
              *(undefined8 *)(lVar2 + 0x38) = uStack_138;
              *(undefined8 *)(lVar2 + 0x30) = local_140;
              *(undefined8 *)(lVar2 + 0x28) = uStack_148;
              *(undefined8 *)(lVar2 + 0x20) = local_150;
              FUN_100363814(&local_240);
              if (*(ulong *)(uVar11 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce58c);
                (*pcVar5)();
              }
              puVar3 = (undefined8 *)(uVar11 + lVar8);
              uStack_1e8 = puVar3[1];
              local_1f0 = *puVar3;
              uStack_1d8 = puVar3[3];
              local_1e0 = puVar3[2];
              uStack_1c8 = puVar3[5];
              local_1d0 = puVar3[4];
              uStack_1b8 = puVar3[7];
              uStack_1c0 = puVar3[6];
              local_1b0 = *(undefined1 *)(puVar3 + 8);
              *(undefined1 *)(puVar3 + 8) = local_160;
              puVar3[5] = uStack_178;
              puVar3[4] = local_180;
              puVar3[7] = uStack_168;
              puVar3[6] = uStack_170;
              puVar3[3] = uStack_188;
              puVar3[2] = local_190;
              puVar3[1] = uStack_198;
              *puVar3 = local_1a0;
              FUN_100363814(&local_1f0);
              *param_1 = uVar11;
            }
            uVar7 = uVar7 + 1;
          }
          uVar1 = uVar6 + 2;
          if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1003ce578);
            (*pcVar5)();
          }
          uVar9 = *(ulong *)(uVar11 + 0x10);
          lVar8 = lVar8 + 0x48;
          uVar6 = uVar10;
          if (uVar1 == uVar9) {
            return uVar7;
          }
        } while( true );
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x48;
    } while (uVar9 != uVar7);
    uVar11 = *(ulong *)(uVar11 + 0x10);
  }
  return uVar11;
}


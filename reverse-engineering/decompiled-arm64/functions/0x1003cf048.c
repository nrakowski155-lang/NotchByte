// rea decompile_all
// name: FUN_1003cf048
// address: 0x1003cf048
// body: available
// range: 0x1003cf048-0x1003cf263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cf048(long param_1,long param_2,long param_3,long *param_4)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long unaff_x21;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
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
  
  if (param_3 != param_2) {
    lVar4 = *param_4;
    puVar5 = (undefined8 *)(lVar4 + param_3 * 0x48);
    lVar7 = (param_1 - param_3) + 1;
    lVar8 = lVar7;
    puVar6 = puVar5;
LAB_1003cf0b0:
    do {
      uStack_f8 = puVar5[1];
      local_100 = *puVar5;
      uStack_e8 = puVar5[3];
      local_f0 = puVar5[2];
      uStack_d8 = puVar5[5];
      local_e0 = puVar5[4];
      uStack_c8 = puVar5[7];
      uStack_d0 = puVar5[6];
      local_c0 = *(undefined1 *)(puVar5 + 8);
      uStack_128 = puVar5[5];
      local_130 = puVar5[4];
      uStack_118 = puVar5[7];
      uStack_120 = puVar5[6];
      local_110 = *(undefined1 *)(puVar5 + 8);
      uStack_148 = puVar5[1];
      local_150 = *puVar5;
      uStack_138 = puVar5[3];
      uStack_140 = puVar5[2];
      uStack_a8 = puVar5[-8];
      local_b0 = puVar5[-9];
      uStack_88 = puVar5[-4];
      local_90 = puVar5[-5];
      uStack_78 = puVar5[-2];
      uStack_80 = puVar5[-3];
      local_70 = *(undefined1 *)(puVar5 + -1);
      uStack_98 = puVar5[-6];
      local_a0 = puVar5[-7];
      uStack_188 = puVar5[-6];
      uStack_190 = puVar5[-7];
      uStack_178 = puVar5[-4];
      local_180 = puVar5[-5];
      uStack_168 = puVar5[-2];
      uStack_170 = puVar5[-3];
      local_160 = *(undefined1 *)(puVar5 + -1);
      uStack_198 = puVar5[-8];
      local_1a0 = puVar5[-9];
      FUN_1003637b8(&local_100);
      FUN_1003637b8(&local_b0);
      puVar3 = &local_150;
      FUN_1003cdb54(puVar3,&local_1a0);
      if (unaff_x21 != 0) {
        uStack_218 = uStack_178;
        local_220 = local_180;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        local_200 = local_160;
        uStack_238 = uStack_198;
        local_240 = local_1a0;
        uStack_228 = uStack_188;
        uStack_230 = uStack_190;
        FUN_100363814(&local_240);
        uStack_1c8 = uStack_128;
        local_1d0 = local_130;
        uStack_1b8 = uStack_118;
        uStack_1c0 = uStack_120;
        local_1b0 = local_110;
        uStack_1e8 = uStack_148;
        local_1f0 = local_150;
        uStack_1d8 = uStack_138;
        uStack_1e0 = uStack_140;
        FUN_100363814(&local_1f0);
        return;
      }
      uStack_218 = uStack_178;
      local_220 = local_180;
      uStack_208 = uStack_168;
      uStack_210 = uStack_170;
      local_200 = local_160;
      uStack_238 = uStack_198;
      local_240 = local_1a0;
      uStack_228 = uStack_188;
      uStack_230 = uStack_190;
      FUN_100363814(&local_240);
      uStack_1c8 = uStack_128;
      local_1d0 = local_130;
      uStack_1b8 = uStack_118;
      uStack_1c0 = uStack_120;
      local_1b0 = local_110;
      uStack_1e8 = uStack_148;
      local_1f0 = local_150;
      uStack_1d8 = uStack_138;
      uStack_1e0 = uStack_140;
      FUN_100363814(&local_1f0);
      if (((ulong)puVar3 & 1) != 0) {
        if (lVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf264);
          (*pcVar2)();
        }
        puVar3 = puVar5 + -9;
        uVar11 = puVar5[5];
        uVar9 = puVar5[4];
        uVar15 = puVar5[7];
        uVar13 = puVar5[6];
        uVar1 = *(undefined1 *)(puVar5 + 8);
        uVar16 = puVar5[1];
        uVar14 = *puVar5;
        uVar12 = puVar5[3];
        uVar10 = puVar5[2];
        puVar5[5] = puVar5[-4];
        puVar5[4] = puVar5[-5];
        puVar5[7] = puVar5[-2];
        puVar5[6] = puVar5[-3];
        puVar5[8] = puVar5[-1];
        puVar5[1] = puVar5[-8];
        *puVar5 = *puVar3;
        puVar5[3] = puVar5[-6];
        puVar5[2] = puVar5[-7];
        *(undefined1 *)(puVar5 + -1) = uVar1;
        puVar5[-4] = uVar11;
        puVar5[-5] = uVar9;
        puVar5[-2] = uVar15;
        puVar5[-3] = uVar13;
        puVar5[-8] = uVar16;
        *puVar3 = uVar14;
        puVar5[-6] = uVar12;
        puVar5[-7] = uVar10;
        if (lVar7 != 0) {
          lVar7 = lVar7 + 1;
          puVar5 = puVar3;
          goto LAB_1003cf0b0;
        }
      }
      param_3 = param_3 + 1;
      puVar5 = puVar6 + 9;
      lVar7 = lVar8 + -1;
      lVar8 = lVar7;
      puVar6 = puVar5;
    } while (param_3 != param_2);
  }
  return;
}


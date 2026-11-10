// rea decompile_all
// name: FUN_100395a70
// address: 0x100395a70
// body: available
// range: 0x100395a70-0x100395cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100395c58) */

ulong FUN_100395a70(code *param_1)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  long *unaff_x20;
  long unaff_x21;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined2 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined2 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined2 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  lVar5 = *unaff_x20;
  uVar6 = *(ulong *)(lVar5 + 0x10);
  if (uVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    while( true ) {
      lVar2 = lVar5 + uVar4 * 0x48;
      uStack_f8 = *(undefined8 *)(lVar2 + 0x28);
      local_100 = *(undefined8 *)(lVar2 + 0x20);
      uStack_e8 = *(undefined8 *)(lVar2 + 0x38);
      uStack_f0 = *(undefined8 *)(lVar2 + 0x30);
      uStack_d8 = *(undefined8 *)(lVar2 + 0x48);
      local_e0 = *(undefined8 *)(lVar2 + 0x40);
      uStack_c8 = *(undefined8 *)(lVar2 + 0x58);
      uStack_d0 = *(undefined8 *)(lVar2 + 0x50);
      local_c0 = *(undefined2 *)(lVar2 + 0x60);
      local_b0 = local_100;
      uStack_a8 = uStack_f8;
      local_a0 = uStack_f0;
      uStack_98 = uStack_e8;
      local_90 = local_e0;
      uStack_88 = uStack_d8;
      uStack_80 = uStack_d0;
      uStack_78 = uStack_c8;
      local_70 = local_c0;
      FUN_10033c8e8(&local_b0,FUN_10033b85c);
      uVar3 = 0;
      (*param_1)();
      if (unaff_x21 != 0) break;
      uStack_128 = uStack_d8;
      local_130 = local_e0;
      uStack_118 = uStack_c8;
      uStack_120 = uStack_d0;
      local_110 = local_c0;
      uStack_148 = uStack_f8;
      local_150 = local_100;
      uStack_138 = uStack_e8;
      uStack_140 = uStack_f0;
      FUN_10033c8e8(&local_150,FUN_10033b8f4);
      if ((uVar3 & 1) == 0) {
        if (*(ulong *)(lVar5 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100395cdc);
          (*pcVar1)();
        }
      }
      else {
        if (*(ulong *)(lVar5 + 0x10) < uVar6) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100395cd8);
          (*pcVar1)();
        }
        uVar3 = uVar6 - 1;
        if ((long)uVar3 <= (long)uVar4) {
          return uVar4;
        }
        puVar7 = (undefined8 *)(lVar5 + uVar6 * 0x48 + -0x28);
        while( true ) {
          uStack_1e8 = puVar7[1];
          local_1f0 = *puVar7;
          uStack_1d8 = puVar7[3];
          uStack_1e0 = puVar7[2];
          uStack_1c8 = puVar7[5];
          local_1d0 = puVar7[4];
          uStack_1b8 = puVar7[7];
          uStack_1c0 = puVar7[6];
          local_1b0 = *(undefined2 *)(puVar7 + 8);
          local_1a0 = local_1f0;
          uStack_198 = uStack_1e8;
          local_190 = uStack_1e0;
          uStack_188 = uStack_1d8;
          local_180 = local_1d0;
          uStack_178 = uStack_1c8;
          uStack_170 = uStack_1c0;
          uStack_168 = uStack_1b8;
          local_160 = local_1b0;
          FUN_10033c8e8(&local_1a0,FUN_10033b85c);
          uVar6 = 0;
          (*param_1)();
          uStack_218 = uStack_1c8;
          local_220 = local_1d0;
          uStack_208 = uStack_1b8;
          uStack_210 = uStack_1c0;
          local_200 = local_1b0;
          uStack_238 = uStack_1e8;
          local_240 = local_1f0;
          uStack_228 = uStack_1d8;
          uStack_230 = uStack_1e0;
          FUN_10033c8e8(&local_240,FUN_10033b8f4);
          if ((uVar6 & 1) == 0) break;
          if (*(long *)(lVar5 + 0x10) < (long)uVar3) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100395cd4);
            (*pcVar1)();
          }
          uVar3 = uVar3 - 1;
          if ((long)uVar3 <= (long)uVar4) {
            return uVar4;
          }
          puVar7 = puVar7 + -9;
        }
        FUN_100393be0(uVar4,uVar3);
        lVar5 = *unaff_x20;
        uVar6 = uVar3;
        if (*(ulong *)(lVar5 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100395ce0);
          (*pcVar1)();
        }
      }
      uVar4 = uVar4 + 1;
      if ((long)uVar6 <= (long)uVar4) {
        return uVar4;
      }
      if (*(ulong *)(lVar5 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100395c50);
        (*pcVar1)();
      }
    }
    uStack_128 = uStack_d8;
    local_130 = local_e0;
    uStack_118 = uStack_c8;
    uStack_120 = uStack_d0;
    local_110 = local_c0;
    uStack_148 = uStack_f8;
    local_150 = local_100;
    uStack_138 = uStack_e8;
    uStack_140 = uStack_f0;
    FUN_10033c8e8(&local_150,FUN_10033b8f4);
  }
  return uVar4;
}


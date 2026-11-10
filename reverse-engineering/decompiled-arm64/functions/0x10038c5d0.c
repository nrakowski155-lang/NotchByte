// rea decompile_all
// name: FUN_10038c5d0
// address: 0x10038c5d0
// body: available
// range: 0x10038c5d0-0x10038c827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038c5d0(undefined8 param_1)

{
  bool bVar1;
  code *pcVar2;
  ulong uVar3;
  long unaff_x20;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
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
  
  uVar5 = *(ulong *)(unaff_x20 + 8);
  uVar3 = *(ulong *)(uVar5 + 0x10);
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    lVar6 = 0x60;
    do {
      if (*(char *)(uVar5 + lVar6) == '\x02') {
        uVar7 = uVar4 + 1;
        if (SCARRY8(uVar4,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10038c818);
          (*pcVar2)();
        }
        if (uVar7 != uVar3) {
          uVar3 = uVar5;
          _swift_isUniquelyReferenced_nonNull_native();
          if ((uVar3 & 1) == 0) {
            FUN_100334e88();
          }
          puVar8 = (undefined8 *)(uVar5 + lVar6 + 8);
          do {
            uVar3 = *(ulong *)(uVar5 + 0x10);
            if (uVar3 <= uVar7) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10038c808);
              (*pcVar2)();
            }
            if (*(char *)(puVar8 + 8) != '\x02') {
              if (uVar7 != uVar4) {
                if (uVar3 <= uVar4) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10038c80c);
                  (*pcVar2)();
                }
                puVar9 = (undefined8 *)(uVar5 + 0x20 + uVar4 * 0x48);
                uStack_198 = puVar9[1];
                local_1a0 = *puVar9;
                uStack_188 = puVar9[3];
                local_190 = puVar9[2];
                uStack_178 = puVar9[5];
                local_180 = puVar9[4];
                uStack_168 = puVar9[7];
                uStack_170 = puVar9[6];
                local_160 = *(undefined1 *)(puVar9 + 8);
                uStack_128 = puVar8[5];
                local_130 = puVar8[4];
                uStack_118 = puVar8[7];
                uStack_120 = puVar8[6];
                local_110 = *(undefined1 *)(puVar8 + 8);
                uStack_138 = puVar8[3];
                local_140 = puVar8[2];
                uStack_148 = puVar8[1];
                local_150 = *puVar8;
                FUN_10033aa7c(&local_1a0,FUN_1003415b4);
                FUN_10033aa7c(&local_150,FUN_1003415b4);
                uStack_f8 = puVar9[1];
                local_100 = *puVar9;
                uStack_e8 = puVar9[3];
                local_f0 = puVar9[2];
                uStack_d8 = puVar9[5];
                local_e0 = puVar9[4];
                uStack_c8 = puVar9[7];
                uStack_d0 = puVar9[6];
                local_c0 = *(undefined1 *)(puVar9 + 8);
                *(undefined1 *)(puVar9 + 8) = local_110;
                puVar9[5] = uStack_128;
                puVar9[4] = local_130;
                puVar9[7] = uStack_118;
                puVar9[6] = uStack_120;
                puVar9[3] = uStack_138;
                puVar9[2] = local_140;
                puVar9[1] = uStack_148;
                *puVar9 = local_150;
                FUN_10033aa7c(&local_100,FUN_100341668);
                if (*(ulong *)(uVar5 + 0x10) <= uVar7) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10038c810);
                  (*pcVar2)();
                }
                uStack_a8 = puVar8[1];
                local_b0 = *puVar8;
                uStack_98 = puVar8[3];
                local_a0 = puVar8[2];
                uStack_88 = puVar8[5];
                local_90 = puVar8[4];
                uStack_78 = puVar8[7];
                uStack_80 = puVar8[6];
                local_70 = *(undefined1 *)(puVar8 + 8);
                *(undefined1 *)(puVar8 + 8) = local_160;
                puVar8[5] = uStack_178;
                puVar8[4] = local_180;
                puVar8[7] = uStack_168;
                puVar8[6] = uStack_170;
                puVar8[3] = uStack_188;
                puVar8[2] = local_190;
                puVar8[1] = uStack_198;
                *puVar8 = local_1a0;
                FUN_10033aa7c(&local_b0,FUN_100341668);
                uVar3 = *(ulong *)(uVar5 + 0x10);
              }
              uVar4 = uVar4 + 1;
            }
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 9;
          } while (uVar7 != uVar3);
          *(ulong *)(unaff_x20 + 8) = uVar5;
          uVar3 = *(ulong *)(uVar5 + 0x10);
        }
        bVar1 = (long)uVar3 < (long)uVar4;
        uVar3 = uVar4;
        if (bVar1) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10038c814);
          (*pcVar2)();
        }
        break;
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x48;
    } while (uVar3 != uVar4);
  }
  FUN_100385dac(uVar3);
  FUN_10040f494(param_1,FUN_10038a45c,0);
  return;
}


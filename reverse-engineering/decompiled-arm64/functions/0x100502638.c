// rea decompile_all
// name: FUN_100502638
// address: 0x100502638
// body: available
// range: 0x100502638-0x1005029e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100502638(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             code *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long unaff_x21;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [40];
  
  lVar1 = ((long)param_2 - (long)param_1) / 0x28;
  lVar2 = ((long)param_3 - (long)param_2) / 0x28;
  if (lVar1 < lVar2) {
    if ((param_4 != param_1) || (param_1 + lVar1 * 5 <= param_4)) {
      _memmove(param_4,param_1,lVar1 * 0x28);
    }
    puVar9 = param_4 + lVar1 * 5;
    puVar7 = param_1;
    if ((param_2 < param_3) && (0x27 < (long)param_2 - (long)param_1)) {
      do {
        FUN_10009c0cc(param_2,auStack_88);
        FUN_10009c0cc(param_4,auStack_b0);
        puVar6 = auStack_88;
        (*param_5)(puVar6,auStack_b0);
        if (unaff_x21 != 0) {
          FUN_100009f08(auStack_b0);
          FUN_100009f08(auStack_88);
          lVar1 = ((long)puVar9 - (long)param_4) / 0x28;
          if (((param_4 <= puVar7) && (puVar7 < param_4 + lVar1 * 5)) && (puVar7 == param_4)) {
            return 1;
          }
          goto LAB_1005028fc;
        }
        FUN_100009f08(auStack_b0);
        FUN_100009f08(auStack_88);
        if (((ulong)puVar6 & 1) == 0) {
          puVar8 = param_4 + 5;
          puVar3 = param_2;
          puVar10 = param_4;
        }
        else {
          puVar8 = param_4;
          puVar3 = param_2 + 5;
          puVar10 = param_2;
        }
        param_2 = puVar3;
        param_4 = puVar8;
        if (puVar7 != puVar10) {
          uVar12 = puVar10[1];
          uVar11 = *puVar10;
          uVar14 = puVar10[3];
          uVar13 = puVar10[2];
          puVar7[4] = puVar10[4];
          puVar7[1] = uVar12;
          *puVar7 = uVar11;
          puVar7[3] = uVar14;
          puVar7[2] = uVar13;
        }
        puVar7 = puVar7 + 5;
      } while ((param_4 < puVar9) && (param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar2 * 5 <= param_4)) {
      _memmove(param_4,param_2,lVar2 * 0x28);
    }
    puVar9 = param_4 + lVar2 * 5;
    puVar7 = param_2;
    if ((param_1 < param_2) && (0x27 < (long)param_3 - (long)param_2)) {
      do {
        puVar10 = puVar9 + -5;
        FUN_10009c0cc(puVar10,auStack_88);
        puVar8 = puVar7 + -5;
        FUN_10009c0cc(puVar8,auStack_b0);
        puVar6 = auStack_88;
        (*param_5)(puVar6,auStack_b0);
        if (unaff_x21 != 0) {
          FUN_100009f08(auStack_b0);
          FUN_100009f08(auStack_88);
          lVar1 = ((long)puVar9 - (long)param_4) / 0x28;
          if (((param_4 <= puVar7) && (puVar7 < param_4 + lVar1 * 5)) && (puVar7 == param_4)) {
            return 1;
          }
          goto LAB_1005028fc;
        }
        FUN_100009f08(auStack_b0);
        FUN_100009f08(auStack_88);
        puVar5 = puVar10;
        puVar3 = puVar7;
        puVar4 = puVar9;
        if (((ulong)puVar6 & 1) != 0) {
          puVar10 = puVar8;
          puVar5 = puVar9;
          puVar3 = puVar8;
          puVar4 = puVar7;
        }
        puVar9 = puVar5;
        if (param_3 != puVar4) {
          uVar12 = puVar10[1];
          uVar11 = *puVar10;
          uVar14 = puVar10[3];
          uVar13 = puVar10[2];
          param_3[-1] = puVar10[4];
          param_3[-4] = uVar12;
          param_3[-5] = uVar11;
          param_3[-2] = uVar14;
          param_3[-3] = uVar13;
        }
        puVar7 = puVar3;
      } while ((param_4 < puVar9) && (param_3 = param_3 + -5, param_1 < puVar3));
    }
  }
  lVar1 = ((long)puVar9 - (long)param_4) / 0x28;
  if ((puVar7 < param_4) || ((param_4 + lVar1 * 5 <= puVar7 || (puVar7 != param_4)))) {
LAB_1005028fc:
    _memmove(puVar7,param_4,lVar1 * 0x28);
  }
  return 1;
}


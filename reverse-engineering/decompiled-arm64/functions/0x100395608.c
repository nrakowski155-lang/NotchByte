// rea decompile_all
// name: FUN_100395608
// address: 0x100395608
// body: available
// range: 0x100395608-0x10039583b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100395608(ulong *param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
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
  
  if ((param_2 < 0) || (uVar7 = *param_1, *(long *)(uVar7 + 0x10) < param_3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100395824);
    (*pcVar2)();
  }
  lVar5 = param_4;
  if ((param_2 - param_3 == 0) || (param_4 == param_5)) {
LAB_1003957dc:
    if (param_2 != param_3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100395828);
      (*pcVar2)();
    }
LAB_1003957e4:
    if (lVar5 == param_5) {
      return;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10039582c);
    (*pcVar2)();
  }
  lVar6 = *(long *)(param_6 + 0x10);
  uVar3 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar3 & 1) == 0) {
    FUN_100334da0();
  }
  if (param_4 < param_5) {
    lVar8 = 0;
    if (lVar6 <= param_4) {
      lVar6 = param_4;
    }
    lVar9 = param_2 * 0x48 + 0x20;
    puVar4 = (undefined8 *)(param_6 + param_4 * 0x48 + 0x20);
    do {
      if (param_4 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100395814);
        (*pcVar2)();
      }
      if (lVar6 - param_4 == lVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100395818);
        (*pcVar2)();
      }
      uStack_d8 = puVar4[5];
      local_e0 = puVar4[4];
      uStack_c8 = puVar4[7];
      uStack_d0 = puVar4[6];
      local_c0 = *(undefined2 *)(puVar4 + 8);
      uStack_f8 = puVar4[1];
      local_100 = *puVar4;
      uStack_e8 = puVar4[3];
      local_f0 = puVar4[2];
      FUN_10033c8e8(&local_100,FUN_10033b85c);
      FUN_10033c8e8(&local_100,FUN_10033b85c);
      if (*(ulong *)(uVar7 + 0x10) <= (ulong)(param_2 + lVar8)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10039581c);
        (*pcVar2)();
      }
      puVar1 = (undefined8 *)(uVar7 + lVar9);
      uStack_a8 = puVar1[1];
      local_b0 = *puVar1;
      uStack_98 = puVar1[3];
      local_a0 = puVar1[2];
      uStack_88 = puVar1[5];
      local_90 = puVar1[4];
      uStack_78 = puVar1[7];
      uStack_80 = puVar1[6];
      local_70 = *(undefined2 *)(puVar1 + 8);
      *(undefined2 *)(puVar1 + 8) = local_c0;
      puVar1[5] = uStack_d8;
      puVar1[4] = local_e0;
      puVar1[7] = uStack_c8;
      puVar1[6] = uStack_d0;
      puVar1[3] = uStack_e8;
      puVar1[2] = local_f0;
      puVar1[1] = uStack_f8;
      *puVar1 = local_100;
      FUN_10033c8e8(&local_b0,FUN_10033b8f4);
      FUN_10033c8e8(&local_100,FUN_10033b8f4);
      if (*(ulong *)(uVar7 + 0x10) <= (ulong)(param_2 + lVar8)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100395820);
        (*pcVar2)();
      }
      lVar5 = param_4 + lVar8 + 1;
      if ((param_2 - param_3) + 1 + lVar8 == 0) {
        *param_1 = uVar7;
        goto LAB_1003957e4;
      }
      if ((param_4 - param_5) + 1 + lVar8 == 0) {
        *param_1 = uVar7;
        param_2 = param_2 + lVar8 + 1;
        lVar5 = param_5;
        goto LAB_1003957dc;
      }
      if (lVar5 < param_4) break;
      lVar8 = lVar8 + 1;
      lVar9 = lVar9 + 0x48;
      puVar4 = puVar4 + 9;
    } while (lVar5 < param_5);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003957b8);
  (*pcVar2)();
}


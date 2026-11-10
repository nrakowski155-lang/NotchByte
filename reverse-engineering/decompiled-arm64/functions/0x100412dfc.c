// rea decompile_all
// name: FUN_100412dfc
// address: 0x100412dfc
// body: available
// range: 0x100412dfc-0x100412f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100412dfc(long *param_1,undefined8 *param_2,long param_3,long param_4,code *param_5,
                  long param_6)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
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
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  if (param_2 == (undefined8 *)0x0) {
    uVar7 = 0;
    lVar4 = 0;
  }
  else if (param_3 == 0) {
    uVar7 = 0;
    lVar4 = param_3;
  }
  else {
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100412fa0);
      (*pcVar2)();
    }
    uVar8 = 0;
    uVar7 = *(ulong *)(param_4 + 0x10);
    lVar1 = 1;
    lVar4 = 0;
    while (lVar5 = lVar1, uVar8 != uVar7) {
      puVar6 = (undefined8 *)(param_4 + 0x20 + uVar8 * 0x48);
      uVar9 = uVar8;
      while( true ) {
        if (*(ulong *)(param_4 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100412f9c);
          (*pcVar2)();
        }
        uStack_d8 = puVar6[5];
        local_e0 = puVar6[4];
        uStack_c8 = puVar6[7];
        uStack_d0 = puVar6[6];
        local_c0 = *(undefined1 *)(puVar6 + 8);
        uStack_f8 = puVar6[1];
        local_100 = *puVar6;
        uStack_e8 = puVar6[3];
        uStack_f0 = puVar6[2];
        uVar8 = uVar9 + 1;
        local_b0 = local_100;
        uStack_a8 = uStack_f8;
        uStack_a0 = uStack_f0;
        uStack_98 = uStack_e8;
        local_90 = local_e0;
        uStack_88 = uStack_d8;
        uStack_80 = uStack_d0;
        uStack_78 = uStack_c8;
        local_70 = local_c0;
        FUN_10033aa7c(&local_100,FUN_1003415b4);
        uVar3 = 0;
        (*param_5)();
        if ((uVar3 & 1) != 0) break;
        uStack_128 = uStack_88;
        local_130 = local_90;
        uStack_118 = uStack_78;
        uStack_120 = uStack_80;
        local_110 = local_70;
        uStack_148 = uStack_a8;
        local_150 = local_b0;
        uStack_138 = uStack_98;
        uStack_140 = uStack_a0;
        FUN_10033aa7c(&local_150,FUN_100341668);
        puVar6 = puVar6 + 9;
        uVar9 = uVar8;
        if (uVar7 == uVar8) goto LAB_100412f5c;
      }
      param_2[5] = uStack_88;
      param_2[4] = local_90;
      param_2[7] = uStack_78;
      param_2[6] = uStack_80;
      *(undefined1 *)(param_2 + 8) = local_70;
      param_2[1] = uStack_a8;
      *param_2 = local_b0;
      param_2[3] = uStack_98;
      param_2[2] = uStack_a0;
      if (lVar5 == param_3) {
        uVar7 = uVar9 + 1;
        lVar4 = param_3;
        break;
      }
      param_2 = param_2 + 9;
      lVar1 = lVar5 + 1;
      lVar4 = lVar5;
      if (SCARRY8(lVar5,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100412f40);
        (*pcVar2)();
      }
    }
  }
LAB_100412f5c:
  *param_1 = param_4;
  param_1[1] = uVar7;
  param_1[2] = (long)param_5;
  param_1[3] = param_6;
  return lVar4;
}


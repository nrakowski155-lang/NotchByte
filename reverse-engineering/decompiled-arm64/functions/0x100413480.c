// rea decompile_all
// name: FUN_100413480
// address: 0x100413480
// body: available
// range: 0x100413480-0x1004135bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100413480(undefined8 *param_1)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *unaff_x20;
  ulong uVar5;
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
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  lVar1 = *unaff_x20;
  uVar3 = unaff_x20[1];
  uVar5 = *(ulong *)(lVar1 + 0x10);
  if (uVar3 != uVar5) {
    do {
      if ((long)uVar3 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004135b8);
        (*pcVar2)();
      }
      if (*(ulong *)(lVar1 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004135bc);
        (*pcVar2)();
      }
      puVar4 = (undefined8 *)(lVar1 + 0x20 + uVar3 * 0x48);
      uStack_f8 = puVar4[1];
      local_100 = *puVar4;
      uStack_e8 = puVar4[3];
      local_f0 = puVar4[2];
      uStack_d8 = puVar4[5];
      local_e0 = puVar4[4];
      uStack_c8 = puVar4[7];
      uStack_d0 = puVar4[6];
      local_c0 = *(undefined1 *)(puVar4 + 8);
      unaff_x20[1] = uVar3 + 1;
      pcVar2 = (code *)unaff_x20[2];
      local_b0 = local_100;
      uStack_a8 = uStack_f8;
      uStack_a0 = local_f0;
      uStack_98 = uStack_e8;
      local_90 = local_e0;
      uStack_88 = uStack_d8;
      uStack_80 = uStack_d0;
      uStack_78 = uStack_c8;
      local_70 = local_c0;
      FUN_10033aa7c(&local_100,FUN_1003415b4);
      uVar3 = 0;
      (*pcVar2)();
      if ((uVar3 & 1) != 0) {
        param_1[5] = uStack_88;
        param_1[4] = local_90;
        param_1[7] = uStack_78;
        param_1[6] = uStack_80;
        *(undefined1 *)(param_1 + 8) = local_70;
        param_1[1] = uStack_a8;
        *param_1 = local_b0;
        param_1[3] = uStack_98;
        param_1[2] = uStack_a0;
        return;
      }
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
      uVar3 = unaff_x20[1];
    } while (uVar3 != uVar5);
  }
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 8) = 0xff;
  return;
}


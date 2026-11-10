// rea decompile_all
// name: FUN_1003e6458
// address: 0x1003e6458
// body: available
// range: 0x1003e6458-0x1003e656b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e6458(long param_1)

{
  long lVar1;
  long unaff_x20;
  long unaff_x22;
  long local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x30);
  local_70 = *(undefined8 *)(unaff_x20 + 0x28);
  uStack_58 = *(undefined8 *)(unaff_x20 + 0x40);
  uStack_60 = *(undefined8 *)(unaff_x20 + 0x38);
  uStack_48 = *(undefined8 *)(unaff_x20 + 0x50);
  local_50 = *(undefined8 *)(unaff_x20 + 0x48);
  local_38 = *(undefined8 *)(unaff_x20 + 0x60);
  uStack_40 = *(undefined8 *)(unaff_x20 + 0x58);
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x10);
  local_90 = *(long *)(unaff_x20 + 8);
  uStack_78 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_80 = *(undefined8 *)(unaff_x20 + 0x18);
  lVar1 = param_1;
  FUN_1003e7600();
  if (lVar1 == 0) {
    if (local_90 != 0) {
      local_f0 = local_90;
      uStack_c0 = uStack_60;
      local_c8 = uStack_68;
      uStack_b0 = local_50;
      local_b8 = uStack_58;
      uStack_a0 = uStack_40;
      local_a8 = uStack_48;
      local_98 = local_38;
      uStack_e0 = uStack_80;
      local_e8 = uStack_88;
      uStack_d0 = local_70;
      local_d8 = uStack_78;
      uStack_128 = uStack_68;
      local_130 = local_70;
      uStack_118 = uStack_58;
      uStack_120 = uStack_60;
      uStack_108 = uStack_48;
      local_110 = local_50;
      uStack_f8 = local_38;
      uStack_100 = uStack_40;
      uStack_148 = uStack_88;
      local_150 = local_90;
      uStack_138 = uStack_78;
      uStack_140 = uStack_80;
      FUN_1003e6af4(&local_150);
      lVar1 = param_1;
      FUN_1003e1218();
      FUN_1003e6b28(&local_90);
      if (lVar1 != 0) goto LAB_1003e64ac;
    }
    lVar1 = param_1;
    FUN_1003de16c();
    if (lVar1 == 0) {
      FUN_1003e583c(param_1);
    }
  }
LAB_1003e64ac:
                    /* WARNING: Could not recover jumptable at 0x0001003e64c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}


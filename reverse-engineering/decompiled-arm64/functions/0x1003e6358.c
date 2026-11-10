// rea decompile_all
// name: FUN_1003e6358
// address: 0x1003e6358
// body: available
// range: 0x1003e6358-0x1003e6457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e6358(long param_1)

{
  long lVar1;
  long unaff_x20;
  undefined8 local_150;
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
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar1 = param_1;
  FUN_1003e7600();
  if (lVar1 == 0) {
    uStack_e8 = *(undefined8 *)(unaff_x20 + 0x10);
    local_f0 = *(long *)(unaff_x20 + 8);
    uStack_c8 = *(undefined8 *)(unaff_x20 + 0x30);
    local_d0 = *(undefined8 *)(unaff_x20 + 0x28);
    uStack_b8 = *(undefined8 *)(unaff_x20 + 0x40);
    uStack_c0 = *(undefined8 *)(unaff_x20 + 0x38);
    uStack_a8 = *(undefined8 *)(unaff_x20 + 0x50);
    local_b0 = *(undefined8 *)(unaff_x20 + 0x48);
    uStack_98 = *(undefined8 *)(unaff_x20 + 0x60);
    uStack_a0 = *(undefined8 *)(unaff_x20 + 0x58);
    uStack_d8 = *(undefined8 *)(unaff_x20 + 0x20);
    uStack_e0 = *(undefined8 *)(unaff_x20 + 0x18);
    if (local_f0 != 0) {
      uStack_60 = *(undefined8 *)(unaff_x20 + 0x38);
      local_68 = *(undefined8 *)(unaff_x20 + 0x30);
      uStack_50 = *(undefined8 *)(unaff_x20 + 0x48);
      local_58 = *(undefined8 *)(unaff_x20 + 0x40);
      uStack_40 = *(undefined8 *)(unaff_x20 + 0x58);
      local_48 = *(undefined8 *)(unaff_x20 + 0x50);
      local_38 = *(undefined8 *)(unaff_x20 + 0x60);
      uStack_80 = *(undefined8 *)(unaff_x20 + 0x18);
      local_88 = *(undefined8 *)(unaff_x20 + 0x10);
      uStack_70 = *(undefined8 *)(unaff_x20 + 0x28);
      local_78 = *(undefined8 *)(unaff_x20 + 0x20);
      uStack_128 = *(undefined8 *)(unaff_x20 + 0x30);
      local_130 = *(undefined8 *)(unaff_x20 + 0x28);
      uStack_118 = *(undefined8 *)(unaff_x20 + 0x40);
      uStack_120 = *(undefined8 *)(unaff_x20 + 0x38);
      uStack_108 = *(undefined8 *)(unaff_x20 + 0x50);
      local_110 = *(undefined8 *)(unaff_x20 + 0x48);
      uStack_f8 = *(undefined8 *)(unaff_x20 + 0x60);
      uStack_100 = *(undefined8 *)(unaff_x20 + 0x58);
      uStack_148 = *(undefined8 *)(unaff_x20 + 0x10);
      local_150 = *(undefined8 *)(unaff_x20 + 8);
      uStack_138 = *(undefined8 *)(unaff_x20 + 0x20);
      uStack_140 = *(undefined8 *)(unaff_x20 + 0x18);
      local_90 = local_f0;
      FUN_1003e6af4(&local_150);
      lVar1 = param_1;
      FUN_1003e1218();
      FUN_1003e6b28(&local_f0);
      if (lVar1 != 0) {
        return;
      }
    }
    lVar1 = param_1;
    FUN_1003de16c();
    if (lVar1 == 0) {
      FUN_1003e583c(param_1);
    }
  }
  return;
}


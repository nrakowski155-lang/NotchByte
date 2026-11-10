// rea decompile_all
// name: FUN_1003a58a8
// address: 0x1003a58a8
// body: available
// range: 0x1003a58a8-0x1003a598b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a58a8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 *unaff_x20;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long lStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  uStack_58 = unaff_x20[9];
  local_60 = unaff_x20[8];
  uStack_48 = unaff_x20[0xb];
  uStack_50 = unaff_x20[10];
  local_40 = *(undefined1 *)(unaff_x20 + 0xc);
  uStack_98 = unaff_x20[1];
  local_a0 = *unaff_x20;
  uStack_88 = unaff_x20[3];
  uStack_90 = unaff_x20[2];
  uStack_78 = unaff_x20[5];
  local_80 = unaff_x20[4];
  lStack_d8 = unaff_x20[7];
  uStack_70 = unaff_x20[6];
  uVar1 = 0;
  local_68 = lStack_d8;
  if (lStack_d8 != 0) {
    if (lStack_d8 != 1) {
      uStack_178 = unaff_x20[1];
      local_180 = *unaff_x20;
      uStack_168 = unaff_x20[3];
      uStack_170 = unaff_x20[2];
      uStack_158 = unaff_x20[5];
      local_160 = unaff_x20[4];
      uStack_148 = unaff_x20[7];
      uStack_150 = unaff_x20[6];
      local_e0 = unaff_x20[6];
      uStack_138 = unaff_x20[9];
      local_140 = unaff_x20[8];
      uStack_128 = unaff_x20[0xb];
      uStack_130 = unaff_x20[10];
      local_120 = *(undefined1 *)(unaff_x20 + 0xc);
      local_110 = local_180;
      uStack_108 = uStack_178;
      uStack_100 = uStack_170;
      uStack_f8 = uStack_168;
      local_f0 = local_160;
      uStack_e8 = uStack_158;
      local_d0 = local_140;
      uStack_c8 = uStack_138;
      uStack_c0 = uStack_130;
      uStack_b8 = uStack_128;
      local_b0 = local_120;
      FUN_100279fb4(&local_180);
      FUN_1003c2434(1,2,1,param_1,&local_110);
      FUN_1003a6e68(&local_a0);
      return;
    }
    uVar1 = 2;
  }
  FUN_10041c298(uVar1,2,0,param_1);
  return;
}


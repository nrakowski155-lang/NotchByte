// rea decompile_all
// name: FUN_1004261a0
// address: 0x1004261a0
// body: available
// range: 0x1004261a0-0x1004262df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004261a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 *unaff_x20;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 local_a7;
  undefined1 uStack_a0;
  undefined8 uStack_9f;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if ((*(byte *)(unaff_x20 + 0xb) & 1) == 0) {
    uStack_e8 = unaff_x20[1];
    local_f0 = *unaff_x20;
    uStack_d8 = unaff_x20[3];
    local_e0 = unaff_x20[2];
    uStack_c8 = unaff_x20[5];
    local_d0 = unaff_x20[4];
    FUN_10043b0c0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*param_1);
    FUN_10033af88(extraout_x8_00);
  }
  else {
    uStack_c8 = unaff_x20[5];
    local_d0 = unaff_x20[4];
    uStack_b8 = unaff_x20[7];
    local_c0 = unaff_x20[6];
    uStack_48 = unaff_x20[9];
    uStack_b0 = unaff_x20[8];
    local_40 = unaff_x20[10];
    uStack_e8 = unaff_x20[1];
    local_f0 = *unaff_x20;
    uStack_d8 = unaff_x20[3];
    local_e0 = unaff_x20[2];
    uStack_a8 = (undefined1)uStack_48;
    uStack_9f = *(undefined8 *)((long)unaff_x20 + 0x51);
    local_a7 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x49);
    uStack_a0 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x49) >> 0x38);
    puVar1 = &local_f0;
    local_90 = local_f0;
    uStack_88 = uStack_e8;
    uStack_80 = local_e0;
    uStack_78 = uStack_d8;
    local_70 = local_d0;
    uStack_68 = uStack_c8;
    uStack_60 = local_c0;
    uStack_58 = uStack_b8;
    local_50 = uStack_b0;
    FUN_100279fb4();
    FUN_10043b0a8();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
    FUN_10033af88(extraout_x8);
    FUN_10036ff50();
  }
  return;
}


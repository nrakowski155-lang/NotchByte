// rea decompile_all
// name: FUN_100445b38
// address: 0x100445b38
// body: available
// range: 0x100445b38-0x100445c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100445c04) */

void FUN_100445b38(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long unaff_x21;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined *puStack_118;
  undefined *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined *puStack_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  puStack_b8 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
  puStack_c0 = PTR___swiftEmptyArrayStorage_1007028e8;
  uStack_a8 = 1;
  local_b0 = 0;
  local_f8 = param_3;
  uStack_f0 = param_4;
  local_e8 = param_5;
  uStack_e0 = param_6;
  local_d8 = param_7;
  uStack_d0 = param_8;
  local_c8 = param_2;
  FUN_10044d528();
  if (unaff_x21 == 0) {
    uStack_78 = uStack_d0;
    local_80 = local_d8;
    puStack_68 = puStack_c0;
    uStack_70 = local_c8;
    uStack_58 = local_b0;
    local_60 = puStack_b8;
    local_50 = uStack_a8;
    uStack_98 = uStack_f0;
    local_a0 = local_f8;
    uStack_88 = uStack_e0;
    uStack_90 = local_e8;
    FUN_100279fb4(&local_a0);
    FUN_1004446dc();
    FUN_100279f8c(&local_a0);
    param_1[5] = uStack_d0;
    param_1[4] = local_d8;
    param_1[7] = puStack_c0;
    param_1[6] = local_c8;
    param_1[9] = local_b0;
    param_1[8] = puStack_b8;
    param_1[10] = uStack_a8;
    param_1[1] = uStack_f0;
    *param_1 = local_f8;
    param_1[3] = uStack_e0;
    param_1[2] = local_e8;
  }
  else {
    uStack_128 = uStack_d0;
    local_130 = local_d8;
    puStack_118 = puStack_c0;
    uStack_120 = local_c8;
    uStack_108 = local_b0;
    local_110 = puStack_b8;
    local_100 = uStack_a8;
    uStack_148 = uStack_f0;
    local_150 = local_f8;
    uStack_138 = uStack_e0;
    uStack_140 = local_e8;
    FUN_100279f8c(&local_150);
  }
  return;
}


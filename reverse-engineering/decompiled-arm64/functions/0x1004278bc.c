// rea decompile_all
// name: FUN_1004278bc
// address: 0x1004278bc
// body: available
// range: 0x1004278bc-0x100427923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004278bc(undefined8 *param_1)

{
  long unaff_x21;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined1 uStack_30;
  undefined8 uStack_2f;
  
  FUN_100428700(&local_e0);
  if (unaff_x21 == 0) {
    param_1[0x11] = uStack_58;
    param_1[0x10] = local_60;
    param_1[0x13] = uStack_48;
    param_1[0x12] = uStack_50;
    param_1[0x15] = CONCAT71(uStack_37,uStack_38);
    param_1[0x14] = local_40;
    *(undefined8 *)((long)param_1 + 0xb1) = uStack_2f;
    *(ulong *)((long)param_1 + 0xa9) = CONCAT17(uStack_30,uStack_37);
    param_1[9] = uStack_98;
    param_1[8] = local_a0;
    param_1[0xb] = uStack_88;
    param_1[10] = uStack_90;
    param_1[0xd] = uStack_78;
    param_1[0xc] = local_80;
    param_1[0xf] = uStack_68;
    param_1[0xe] = uStack_70;
    param_1[1] = uStack_d8;
    *param_1 = local_e0;
    param_1[3] = uStack_c8;
    param_1[2] = uStack_d0;
    param_1[5] = uStack_b8;
    param_1[4] = local_c0;
    param_1[7] = uStack_a8;
    param_1[6] = uStack_b0;
  }
  return;
}


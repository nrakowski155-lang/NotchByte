// rea decompile_all
// name: FUN_100425df8
// address: 0x100425df8
// body: available
// range: 0x100425df8-0x100425e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100425df8(undefined8 *param_1)

{
  long unaff_x21;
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
  
  FUN_100426ae0(&local_80);
  if (unaff_x21 == 0) {
    param_1[5] = uStack_58;
    param_1[4] = local_60;
    param_1[7] = uStack_48;
    param_1[6] = uStack_50;
    param_1[9] = CONCAT71(uStack_37,uStack_38);
    param_1[8] = local_40;
    *(undefined8 *)((long)param_1 + 0x51) = uStack_2f;
    *(ulong *)((long)param_1 + 0x49) = CONCAT17(uStack_30,uStack_37);
    param_1[1] = uStack_78;
    *param_1 = local_80;
    param_1[3] = uStack_68;
    param_1[2] = uStack_70;
  }
  return;
}


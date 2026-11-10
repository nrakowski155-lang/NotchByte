// rea decompile_all
// name: FUN_10014dc30
// address: 0x10014dc30
// body: available
// range: 0x10014dc30-0x10014dcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014dc30(long param_1,long param_2)

{
  double dVar1;
  undefined1 auStack_b0 [16];
  double local_a0;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  
  dVar1 = *(double *)(param_1 + 8);
  if (dVar1 != 0.0) {
    uStack_68 = *(undefined8 *)(param_2 + 0x168);
    local_70 = *(undefined8 *)(param_2 + 0x160);
    uStack_58 = *(undefined8 *)(param_2 + 0x178);
    uStack_60 = *(undefined8 *)(param_2 + 0x170);
    local_50 = *(undefined8 *)(param_2 + 0x180);
    uStack_48 = (undefined7)*(undefined8 *)(param_2 + 0x188);
    uStack_39 = *(undefined8 *)(param_2 + 0x197);
    uStack_41 = (undefined1)*(undefined8 *)(param_2 + 399);
    uStack_40 = (undefined7)((ulong)*(undefined8 *)(param_2 + 399) >> 8);
    FUN_10002fe1c(&local_70,FUN_10002e95c);
    FUN_1001879c8(auStack_b0);
    FUN_10002fe1c(&local_70,FUN_10002e9c0);
    *(double *)(param_1 + 8) = dVar1 + local_a0;
  }
  return;
}


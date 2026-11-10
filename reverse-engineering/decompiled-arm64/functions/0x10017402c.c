// rea decompile_all
// name: FUN_10017402c
// address: 0x10017402c
// body: available
// range: 0x10017402c-0x1001740b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10017402c(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *unaff_x20;
  undefined1 auVar3 [16];
  
  puVar1 = _malloc(0x28);
  *param_1 = puVar1;
  puVar1[1] = param_2;
  puVar1[2] = unaff_x20;
  FUN_10016ffdc();
  puVar1[3] = param_2;
  *(byte *)(puVar1 + 4) = (byte)param_3 & 1;
  if ((param_3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(*(long *)(*unaff_x20 + 0x38) + param_2 * 8);
  }
  *puVar1 = uVar2;
  auVar3._8_8_ = puVar1;
  auVar3._0_8_ = FUN_1001740b4;
  return auVar3;
}


// rea decompile_all
// name: FUN_1002eea74
// address: 0x1002eea74
// body: available
// range: 0x1002eea74-0x1002eeb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eea74(long param_1)

{
  ulong uVar1;
  
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xfe;
  FUN_1002ce870(*(undefined8 *)(param_1 + 0x120));
  *(undefined8 *)(param_1 + 0x120) = 0;
  FUN_1002ce870(*(undefined8 *)(param_1 + 0x128));
  *(undefined8 *)(param_1 + 0x128) = 0;
  FUN_1002ce870(*(undefined8 *)(param_1 + 0x130));
  *(undefined8 *)(param_1 + 0x130) = 0;
  FUN_1002c7db4(*(undefined8 *)(param_1 + 0x138));
  *(undefined8 *)(param_1 + 0x138) = 0;
  FUN_1002c7db4(*(undefined8 *)(param_1 + 0x140));
  *(undefined8 *)(param_1 + 0x140) = 0;
  FUN_1002c7db4(*(undefined8 *)(param_1 + 0x148));
  *(undefined8 *)(param_1 + 0x148) = 0;
  FUN_1002c7db4(*(undefined8 *)(param_1 + 0x150));
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (*(long *)(param_1 + 0x158) != 0) {
    uVar1 = 0;
    do {
      FUN_1002ec4fc(*(undefined8 *)(*(long *)(param_1 + 0x160) + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ulong *)(param_1 + 0x158));
  }
  FUN_1002fc508(*(undefined8 *)(param_1 + 0x160));
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  FUN_1002fc508(*(undefined8 *)(param_1 + 0x168));
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  return;
}


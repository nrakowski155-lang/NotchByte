// rea decompile_all
// name: FUN_100566778
// address: 0x100566778
// body: available
// range: 0x100566778-0x1005667eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100566778(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 unaff_x20;
  undefined1 auVar3 [16];
  
  puVar1 = _malloc(0x100);
  *param_1 = puVar1;
  puVar1[0x1e] = unaff_x20;
  puVar2 = puVar1;
  FUN_1005661bc();
  puVar1[0x1f] = puVar2;
  SwiftUI::EnvironmentValues::_get_subscript((EnvironmentValues)0x100743d28);
  puVar1[7] = puVar1[1];
  puVar1[6] = *puVar1;
  puVar1[9] = puVar1[3];
  puVar1[8] = puVar1[2];
  *(undefined8 *)((long)puVar1 + 0x51) = *(undefined8 *)((long)puVar1 + 0x21);
  *(undefined8 *)((long)puVar1 + 0x49) = *(undefined8 *)((long)puVar1 + 0x19);
  auVar3._8_8_ = puVar1 + 6;
  auVar3._0_8_ = FUN_1005667ec;
  return auVar3;
}


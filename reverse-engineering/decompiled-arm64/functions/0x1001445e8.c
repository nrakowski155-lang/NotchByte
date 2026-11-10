// rea decompile_all
// name: FUN_1001445e8
// address: 0x1001445e8
// body: available
// range: 0x1001445e8-0x1001446d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001445e8(byte param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_1 < 3) {
    pcVar4 = "lastVersionNumber";
    uVar1 = 0xd000000000000019;
    if (param_1 != 1) {
      pcVar4 = "shouldShowTodayPastEvents";
      uVar1 = 0xd000000000000016;
    }
    uVar2 = 0x657a6973;
    if (param_1 != 0) {
      uVar2 = uVar1;
    }
    uVar3 = 0xe400000000000000;
    if (param_1 != 0) {
      uVar3 = (ulong)pcVar4 | 0x8000000000000000;
    }
    auVar7._8_8_ = uVar3;
    auVar7._0_8_ = uVar2;
    return auVar7;
  }
  uVar1 = 0xd00000000000001a;
  pcVar4 = "numberOfDaysBehindToDisplay";
  if (param_1 != 5) {
    uVar1 = 0xd000000000000011;
    pcVar4 = "numberOfDaysAheadToDisplay";
  }
  pcVar5 = "shouldShowAllDayEvents";
  uVar2 = 0xd000000000000018;
  if (param_1 != 3) {
    pcVar5 = "shouldShowMultiDayEvents";
    uVar2 = 0xd00000000000001b;
  }
  if (param_1 < 5) {
    pcVar4 = pcVar5;
    uVar1 = uVar2;
  }
  auVar6._8_8_ = (ulong)pcVar4 | 0x8000000000000000;
  auVar6._0_8_ = uVar1;
  return auVar6;
}


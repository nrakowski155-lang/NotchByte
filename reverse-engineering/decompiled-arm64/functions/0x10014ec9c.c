// rea decompile_all
// name: FUN_10014ec9c
// address: 0x10014ec9c
// body: available
// range: 0x10014ec9c-0x10014edcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10014ec9c(byte param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if (param_1 < 4) {
    uVar6 = 0x746365666665;
    if (param_1 != 2) {
      uVar6 = 0xd000000000000011;
    }
    uVar3 = 0xe600000000000000;
    if (param_1 != 2) {
      uVar3 = 0x80000001005a7d30;
    }
    uVar1 = 0xd000000000000016;
    pcVar4 = "CalendarWidgetSettings";
    if (param_1 != 0) {
      uVar1 = 0xd000000000000011;
      pcVar4 = "isAutomaticallyColored";
    }
    if (param_1 < 2) {
      uVar3 = (ulong)pcVar4 | 0x8000000000000000;
      uVar6 = uVar1;
    }
    auVar8._8_8_ = uVar3;
    auVar8._0_8_ = uVar6;
    return auVar8;
  }
  uVar6 = 0x80000001005a7d70;
  uVar1 = 0xd000000000000011;
  if (param_1 != 7) {
    uVar6 = 0xeb00000000464947;
    uVar1 = 0x64657463656c6573;
  }
  uVar2 = 0x656c616353666967;
  if (param_1 != 6) {
    uVar2 = uVar1;
  }
  uVar1 = 0xe800000000000000;
  if (param_1 != 6) {
    uVar1 = uVar6;
  }
  uVar6 = 0x80000001005a7d50;
  uVar5 = 0xd000000000000013;
  if (param_1 != 4) {
    uVar6 = 0xec0000004c525566;
    uVar5 = 0x69476d6f74737563;
  }
  if (param_1 < 6) {
    uVar1 = uVar6;
    uVar2 = uVar5;
  }
  auVar7._8_8_ = uVar1;
  auVar7._0_8_ = uVar2;
  return auVar7;
}


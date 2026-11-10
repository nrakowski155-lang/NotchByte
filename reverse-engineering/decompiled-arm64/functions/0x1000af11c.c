// rea decompile_all
// name: FUN_1000af11c
// address: 0x1000af11c
// body: available
// range: 0x1000af11c-0x1000af2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000af11c(byte param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (4 < param_1) {
    uVar2 = 0x80000001005a5210;
    uVar1 = 0xd000000000000013;
    if (param_1 != 9) {
      uVar2 = 0xee00746e6576456b;
      uVar1 = 0x6565506b63697571;
    }
    uVar3 = 0x80000001005a51e0;
    uVar4 = 0xd000000000000022;
    if (param_1 != 8) {
      uVar3 = uVar2;
      uVar4 = uVar1;
    }
    pcVar7 = "enableHUDReplacement";
    uVar1 = 0xd000000000000024;
    if (param_1 == 6) {
      uVar1 = 0xd000000000000014;
      pcVar7 = "enabledLiveActivities";
    }
    uVar2 = 0xef6b6565506b6369;
    uVar5 = 0x7551656c62616e65;
    if (param_1 != 5) {
      uVar2 = (ulong)pcVar7 | 0x8000000000000000;
      uVar5 = uVar1;
    }
    if (param_1 < 8) {
      uVar3 = uVar2;
      uVar4 = uVar5;
    }
    auVar8._8_8_ = uVar3;
    auVar8._0_8_ = uVar4;
    return auVar8;
  }
  uVar1 = 0x80000001005a5170;
  uVar4 = 0xd000000000000015;
  if (param_1 != 3) {
    uVar1 = 0xeb00000000657669;
    uVar4 = 0x7463617265746e69;
  }
  uVar5 = 0x80000001005a5150;
  uVar6 = 0xd000000000000017;
  if (param_1 != 2) {
    uVar5 = uVar1;
    uVar6 = uVar4;
  }
  uVar1 = 0x64656c62616e65;
  if (param_1 != 0) {
    uVar1 = 0xd000000000000019;
  }
  uVar4 = 0xe700000000000000;
  if (param_1 != 0) {
    uVar4 = 0x80000001005a5130;
  }
  if (param_1 < 2) {
    uVar5 = uVar4;
    uVar6 = uVar1;
  }
  auVar9._8_8_ = uVar5;
  auVar9._0_8_ = uVar6;
  return auVar9;
}


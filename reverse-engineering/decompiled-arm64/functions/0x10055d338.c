// rea decompile_all
// name: FUN_10055d338
// address: 0x10055d338
// body: available
// range: 0x10055d338-0x10055d3af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10055d338(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 local_37;
  undefined1 uStack_30;
  undefined8 uStack_2f;
  
  if (DAT_10077e740 != -1) {
    _swift_once(&DAT_10077e740,FUN_10055d2a0);
  }
  uVar5 = ram0x000100781191;
  uVar4 = DAT_100781180;
  uVar3 = DAT_100781170;
  uVar1 = CONCAT71(ram0x000100781189,(undefined1)DAT_100781188);
  uStack_48 = DAT_100781178;
  local_50 = DAT_100781170;
  uStack_38 = (undefined1)DAT_100781188;
  uStack_40 = DAT_100781180;
  uVar2 = CONCAT17((undefined1)DAT_100781190,ram0x000100781189);
  uStack_2f = ram0x000100781191;
  local_37 = ram0x000100781189;
  uStack_30 = (undefined1)DAT_100781190;
  param_1[1] = DAT_100781178;
  *param_1 = uVar3;
  param_1[3] = uVar1;
  param_1[2] = uVar4;
  *(undefined8 *)((long)param_1 + 0x21) = uVar5;
  *(undefined8 *)((long)param_1 + 0x19) = uVar2;
  FUN_10055d4dc(&local_50);
  return;
}


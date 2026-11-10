// rea decompile_all
// name: FUN_1000bb78c
// address: 0x1000bb78c
// body: available
// range: 0x1000bb78c-0x1000bb803 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000bb78c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  if (DAT_100759b90 != -1) {
    _swift_once(&DAT_100759b90,FUN_1000bb730);
  }
  uVar3 = ram0x00010076422f;
  uVar2 = _DAT_100764218;
  uStack_38 = (undefined7)DAT_100764220;
  local_40 = _DAT_100764218;
  uVar1 = CONCAT71((undefined7)DAT_100764228,DAT_100764220._7_1_);
  uStack_29 = ram0x00010076422f;
  uStack_31 = DAT_100764220._7_1_;
  uStack_30 = (undefined7)DAT_100764228;
  param_1[1] = CONCAT17(DAT_100764220._7_1_,(undefined7)DAT_100764220);
  *param_1 = uVar2;
  *(undefined8 *)((long)param_1 + 0x17) = uVar3;
  *(undefined8 *)((long)param_1 + 0xf) = uVar1;
  FUN_1000211a0(&local_40);
  return;
}


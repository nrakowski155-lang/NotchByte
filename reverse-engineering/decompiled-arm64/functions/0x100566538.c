// rea decompile_all
// name: FUN_100566538
// address: 0x100566538
// body: available
// range: 0x100566538-0x1005665fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100566538(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_58 [24];
  
  if (DAT_10077e750 != -1) {
    _swift_once(&DAT_10077e750,FUN_1005663d0);
  }
  _swift_beginAccess(&DAT_100784650,auStack_58,1,0);
  uVar4 = DAT_100784660;
  uVar3 = DAT_100784658;
  uVar2 = DAT_100784650;
  uVar1 = CONCAT71(DAT_100784670._1_7_,(undefined1)DAT_100784670);
  DAT_100784658 = param_1[1];
  DAT_100784650 = *param_1;
  DAT_100784660 = param_1[2];
  DAT_100784668._0_1_ = (undefined1)param_1[3];
  DAT_100784670._1_7_ = (undefined7)*(undefined8 *)((long)param_1 + 0x21);
  DAT_100784678 = (undefined1)((ulong)*(undefined8 *)((long)param_1 + 0x21) >> 0x38);
  ram0x000100784669 = (undefined7)*(undefined8 *)((long)param_1 + 0x19);
  DAT_100784670._0_1_ = (undefined1)((ulong)*(undefined8 *)((long)param_1 + 0x19) >> 0x38);
  FUN_10055d4dc(param_1);
  _swift_bridgeObjectRelease(uVar1);
  _swift_bridgeObjectRelease(uVar4);
  _swift_bridgeObjectRelease(uVar3);
  _swift_bridgeObjectRelease(uVar2);
  FUN_10055d52c(param_1);
  return;
}


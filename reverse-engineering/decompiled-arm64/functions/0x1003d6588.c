// rea decompile_all
// name: FUN_1003d6588
// address: 0x1003d6588
// body: available
// range: 0x1003d6588-0x1003d660b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003d6588(void)

{
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_100772d60 != -1) {
    _swift_once(&DAT_100772d60,FUN_100419c48);
  }
  uStack_48 = uRam0000000100783a10;
  local_50 = _DAT_100783a08;
  uStack_38 = uRam0000000100783a20;
  uStack_40 = _DAT_100783a18;
  uStack_28 = uRam0000000100783a30;
  local_30 = _DAT_100783a28;
  uStack_18 = uRam0000000100783a40;
  uStack_20 = _DAT_100783a38;
  FUN_10026ac84(&local_50);
  FUN_1003d6fc8(&local_90,&local_50);
  DAT_100783778 = uStack_88;
  DAT_100783770 = local_90;
  DAT_100783788 = uStack_78;
  DAT_100783780 = uStack_80;
  DAT_100783798 = uStack_68;
  DAT_100783790 = local_70;
  DAT_1007837a8 = uStack_58;
  DAT_1007837a0 = uStack_60;
  return;
}


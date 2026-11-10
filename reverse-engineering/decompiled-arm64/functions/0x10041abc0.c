// rea decompile_all
// name: FUN_10041abc0
// address: 0x10041abc0
// body: available
// range: 0x10041abc0-0x10041ac7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10041abc0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (DAT_100772e30 != -1) {
    _swift_once(&DAT_100772e30,FUN_10041bd10);
  }
  uVar4 = DAT_100783fe0;
  uVar3 = DAT_100783fd8;
  uVar2 = DAT_100783fd0;
  uVar1 = DAT_100783fc8;
  local_b0 = DAT_100783fc8;
  uStack_a8 = DAT_100783fd0;
  local_a0 = DAT_100783fd8;
  uStack_98 = DAT_100783fe0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  _swift_unknownObjectRetain_n(DAT_100783fc8,2);
  FUN_10026ac84(&local_b0);
  _swift_unknownObjectRelease(uVar1);
  local_70 = uVar1;
  uStack_68 = uVar2;
  local_60 = uVar3;
  uStack_58 = uVar4;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  FUN_10026ac50(&local_70);
  uRam0000000100783e10 = uStack_a8;
  _DAT_100783e08 = local_b0;
  uRam0000000100783e20 = uStack_98;
  _DAT_100783e18 = local_a0;
  uRam0000000100783e30 = uStack_88;
  _DAT_100783e28 = local_90;
  uRam0000000100783e40 = uStack_78;
  _DAT_100783e38 = uStack_80;
  return;
}


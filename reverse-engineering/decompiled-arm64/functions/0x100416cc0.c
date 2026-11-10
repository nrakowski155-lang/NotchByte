// rea decompile_all
// name: FUN_100416cc0
// address: 0x100416cc0
// body: available
// range: 0x100416cc0-0x100416d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100416cc0(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long local_50;
  undefined8 uStack_48;
  
  lVar1 = 0;
  FUN_100344010();
  lVar1 = *(long *)(lVar1 + -8);
  uVar3 = *param_1;
  FUN_10037f808(param_2);
  FUN_10037f808(param_2);
  uVar2 = uVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    FUN_100334e08();
  }
  uStack_48 = *(undefined8 *)(uVar3 + 0x10);
  uVar2 = (ulong)*(byte *)(lVar1 + 0x50);
  local_50 = uVar3 + (uVar2 + 0x20 & (uVar2 ^ 0xffffffffffffffff));
  FUN_10037f808(param_2);
  FUN_100416b68(&local_50,param_2);
  FUN_10037f84c(param_2);
  *param_1 = uVar3;
  FUN_10037f84c(param_2);
  FUN_10037f84c(param_2);
  return;
}


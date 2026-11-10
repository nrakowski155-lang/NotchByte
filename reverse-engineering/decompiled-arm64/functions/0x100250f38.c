// rea decompile_all
// name: FUN_100250f38
// address: 0x100250f38
// body: available
// range: 0x100250f38-0x100250fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100250f38(undefined8 param_1,long param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *unaff_x20;
  
  lVar1 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native(lVar1);
  lVar3 = *unaff_x20;
  uVar2 = param_3;
  FUN_1002592e4(param_2,param_3,lVar1);
  if ((uVar2 & 1) == 0) {
    FUN_1001b7c38();
    _swift_bridgeObjectRetain(param_3);
  }
  else {
    lVar1 = *(long *)(lVar3 + 0x38);
    _swift_release(*(ulong *)(lVar1 + param_2 * 8) & 0x1fffffffffffffff);
    *(undefined8 *)(lVar1 + param_2 * 8) = param_1;
  }
  *unaff_x20 = lVar3;
  return;
}


// rea decompile_all
// name: FUN_1002505ec
// address: 0x1002505ec
// body: available
// range: 0x1002505ec-0x100250707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100250660 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002505ec(undefined8 param_1,long param_2,long param_3,ulong param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong *unaff_x20;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if (param_2 != 0) {
    puVar1 = &DAT_10071e420;
    _swift_allocObject(&DAT_10071e420,0x20,7);
    *(undefined8 *)(puVar1 + 0x10) = param_1;
    *(long *)(puVar1 + 0x18) = param_2;
    puVar2 = puVar1;
    _swift_retain();
    FUN_100250f38((ulong)puVar2 | 0x6000000000000000,param_3,param_4);
    _swift_release(puVar1);
    return;
  }
  uVar3 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar3);
  FUN_10000e920();
  _swift_bridgeObjectRelease(uVar3);
  if ((param_4 & 1) != 0) {
    uVar3 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar4 = *unaff_x20;
    if ((uVar3 & 1) == 0) {
      FUN_1002512d4();
    }
    uVar5 = *(undefined8 *)(*(long *)(uVar4 + 0x30) + param_3 * 0x10 + 8);
    uVar3 = *(ulong *)(*(long *)(uVar4 + 0x38) + param_3 * 8);
    FUN_100173af8(param_3,uVar4);
    _swift_bridgeObjectRelease(uVar5);
    _swift_release(uVar3 & 0x1fffffffffffffff);
    *unaff_x20 = uVar4;
  }
  return;
}


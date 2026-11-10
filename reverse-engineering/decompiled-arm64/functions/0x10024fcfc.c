// rea decompile_all
// name: FUN_10024fcfc
// address: 0x10024fcfc
// body: available
// range: 0x10024fcfc-0x10024fe17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10024fd6c to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10024fcfc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong *unaff_x20;
  ulong uVar5;
  undefined8 uVar6;
  
  if (param_1 != 0) {
    puVar1 = &DAT_10071e470;
    _swift_allocObject(&DAT_10071e470,0x18,7);
    *(long *)(puVar1 + 0x10) = param_1;
    puVar2 = puVar1;
    _swift_retain();
    FUN_100250f38((ulong)puVar2 | 0xa000000000000000,0x6b776a,0xe300000000000000);
    _swift_release(puVar1);
    return;
  }
  uVar5 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar5);
  lVar3 = 0x6b776a;
  uVar4 = 0;
  FUN_10000e920();
  _swift_bridgeObjectRelease(uVar5);
  if ((uVar4 & 1) != 0) {
    uVar4 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar5 = *unaff_x20;
    if ((uVar4 & 1) == 0) {
      FUN_1002512d4();
    }
    uVar6 = *(undefined8 *)(*(long *)(uVar5 + 0x30) + lVar3 * 0x10 + 8);
    uVar4 = *(ulong *)(*(long *)(uVar5 + 0x38) + lVar3 * 8);
    FUN_100173af8(lVar3,uVar5);
    _swift_bridgeObjectRelease(uVar6);
    _swift_release(uVar4 & 0x1fffffffffffffff);
    *unaff_x20 = uVar5;
  }
  return;
}


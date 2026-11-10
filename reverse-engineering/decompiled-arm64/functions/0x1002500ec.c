// rea decompile_all
// name: FUN_1002500ec
// address: 0x1002500ec
// body: available
// range: 0x1002500ec-0x1002502ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002502dc to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002500ec(long param_1,long param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  ulong *unaff_x20;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_1 != 0) {
    lVar8 = *(long *)(param_1 + 0x10);
    if (lVar8 == 0) {
      _swift_bridgeObjectRelease(param_1);
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      FUN_100250ac4(0,lVar8,0);
      puVar4 = (undefined8 *)(param_1 + 0x28);
      do {
        uVar7 = puVar4[-1];
        uVar1 = *puVar4;
        puVar2 = &DAT_10071e420;
        _swift_allocObject(&DAT_10071e420,0x20,7);
        *(undefined8 *)(puVar2 + 0x10) = uVar7;
        *(undefined8 *)(puVar2 + 0x18) = uVar1;
        uVar5 = *(ulong *)(puVar3 + 0x10);
        uVar6 = *(ulong *)(puVar3 + 0x18);
        _swift_bridgeObjectRetain(uVar1);
        if (uVar6 >> 1 <= uVar5) {
          FUN_100250ac4(1 < uVar6,uVar5 + 1,1);
        }
        *(ulong *)(puVar3 + 0x10) = uVar5 + 1;
        *(ulong *)(puVar3 + uVar5 * 8 + 0x20) = (ulong)puVar2 | 0x6000000000000000;
        puVar4 = puVar4 + 2;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      _swift_bridgeObjectRelease(param_1);
    }
    puVar2 = &DAT_10071e448;
    _swift_allocObject(&DAT_10071e448,0x18,7);
    *(undefined **)(puVar2 + 0x10) = puVar3;
    puVar3 = puVar2;
    _swift_retain();
    FUN_100250f38((ulong)puVar3 | 0x8000000000000000,param_2,param_3);
    _swift_release(puVar2);
    return;
  }
  uVar5 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar5);
  FUN_10000e920();
  _swift_bridgeObjectRelease(uVar5);
  if ((param_3 & 1) != 0) {
    uVar5 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar6 = *unaff_x20;
    if ((uVar5 & 1) == 0) {
      FUN_1002512d4();
    }
    uVar7 = *(undefined8 *)(*(long *)(uVar6 + 0x30) + param_2 * 0x10 + 8);
    uVar5 = *(ulong *)(*(long *)(uVar6 + 0x38) + param_2 * 8);
    FUN_100173af8(param_2,uVar6);
    _swift_bridgeObjectRelease(uVar7);
    _swift_release(uVar5 & 0x1fffffffffffffff);
    *unaff_x20 = uVar6;
  }
  return;
}


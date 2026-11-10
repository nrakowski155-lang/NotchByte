// rea decompile_all
// name: FUN_100510950
// address: 0x100510950
// body: available
// range: 0x100510950-0x100510ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100510abc) */

void FUN_100510950(void)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined *puVar7;
  long lVar8;
  undefined *local_68;
  
  FUN_10051f2ac(0);
  _swift_allocObject();
  plVar5 = (long *)0x0;
  FUN_10051d37c(0,0);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (plVar5 != (long *)0x0) {
    plVar6 = plVar5;
    (**(code **)(*plVar5 + 0x108))();
    _swift_release(plVar5);
    lVar8 = plVar6[2];
    if (lVar8 == 0) {
      _swift_bridgeObjectRelease(plVar6);
      puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      FUN_1005127d4(0,lVar8,0);
      plVar5 = plVar6 + 5;
      puVar7 = local_68;
      do {
        lVar1 = plVar5[-1];
        lVar3 = *plVar5;
        uVar2 = *(ulong *)(puVar7 + 0x10);
        uVar4 = *(ulong *)(puVar7 + 0x18);
        local_68 = puVar7;
        _swift_bridgeObjectRetain(lVar3);
        if (uVar4 >> 1 <= uVar2) {
          FUN_1005127d4(1 < uVar4,uVar2 + 1,1);
          puVar7 = local_68;
        }
        *(ulong *)(puVar7 + 0x10) = uVar2 + 1;
        *(long *)(puVar7 + uVar2 * 0x10 + 0x20) = lVar1;
        *(long *)(puVar7 + uVar2 * 0x10 + 0x28) = lVar3;
        plVar5 = plVar5 + 2;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      _swift_bridgeObjectRelease(plVar6);
    }
    local_68 = puVar7;
    _swift_bridgeObjectRetain(puVar7);
    FUN_100511b38(&local_68,FUN_100512938,&DAT_100740b48);
    _swift_bridgeObjectRelease(puVar7);
  }
  DAT_1007845d8 = local_68;
  return;
}


// rea decompile_all
// name: FUN_10024ff40
// address: 0x10024ff40
// body: available
// range: 0x10024ff40-0x1002500db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10024ff40(long param_1,long param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    _swift_bridgeObjectRetain();
    FUN_10000e920();
    if ((param_3 & 1) == 0) {
      _swift_bridgeObjectRelease(param_1);
    }
    else {
      uVar7 = *(ulong *)(*(long *)(param_1 + 0x38) + param_2 * 8);
      uVar9 = uVar7 & 0x1fffffffffffffff;
      _swift_retain(uVar9);
      _swift_bridgeObjectRelease(param_1);
      if (uVar7 >> 0x3d == 4) {
        lVar8 = *(long *)(uVar9 + 0x10);
        _swift_bridgeObjectRetain(lVar8);
        _swift_release(uVar9);
        lVar10 = *(long *)(lVar8 + 0x10);
        puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
        if (lVar10 != 0) {
          _swift_bridgeObjectRetain(lVar8);
          puVar3 = PTR__swift_bridgeObjectRelease_100702968;
          lVar11 = 0x20;
          puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
          do {
            if (*(ulong *)(lVar8 + lVar11) >> 0x3d == 3) {
              uVar7 = *(ulong *)(lVar8 + lVar11) & 0x1fffffffffffffff;
              uVar1 = *(undefined8 *)(uVar7 + 0x10);
              uVar2 = *(undefined8 *)(uVar7 + 0x18);
              _swift_bridgeObjectRetain(uVar2);
              puVar4 = puVar5;
              _swift_isUniquelyReferenced_nonNull_native();
              puVar6 = puVar5;
              if (((ulong)puVar4 & 1) == 0) {
                puVar6 = (undefined *)0x0;
                FUN_1002515b8(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5,puVar3);
              }
              uVar7 = *(ulong *)(puVar6 + 0x10);
              puVar5 = puVar6;
              if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar7) {
                puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
                FUN_1002515b8(puVar5,uVar7 + 1,1,puVar6,puVar3);
              }
              *(ulong *)(puVar5 + 0x10) = uVar7 + 1;
              *(undefined8 *)(puVar5 + uVar7 * 0x10 + 0x20) = uVar1;
              *(undefined8 *)(puVar5 + uVar7 * 0x10 + 0x28) = uVar2;
            }
            lVar11 = lVar11 + 8;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          _swift_bridgeObjectRelease(lVar8);
        }
        _swift_bridgeObjectRelease(lVar8);
        return puVar5;
      }
      _swift_release(uVar9);
    }
  }
  return (undefined *)0x0;
}


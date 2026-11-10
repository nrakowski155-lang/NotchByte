// rea decompile_all
// name: FUN_1000f1794
// address: 0x1000f1794
// body: available
// range: 0x1000f1794-0x1000f1923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ulong FUN_1000f1794(void)

{
  long lVar1;
  long lVar2;
  NSArray *pNVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long local_68;
  byte local_60;
  undefined8 local_58;
  
  bVar8 = 1;
  pNVar3 = (NSArray *)0x1;
  _CGWindowListCopyWindowInfo(1,0);
  uVar7 = 0;
  if (pNVar3 != (NSArray *)0x0) {
    local_68 = 0;
    FUN_1000025c4(&DAT_100762a78);
    (extension_Foundation)::Swift::Array<undefined>::__conditionallyBridgeFromObjectiveC(pNVar3);
    lVar1 = local_68;
    uVar7 = 0;
    if (local_68 != 0) {
      lVar9 = *(long *)(local_68 + 0x10);
      puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (lVar9 != 0) {
        _swift_bridgeObjectRetain(local_68);
        lVar10 = 0x20;
        puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
        do {
          local_58 = *(undefined8 *)(lVar1 + lVar10);
          FUN_1000ef000(&local_68,&local_58);
          lVar2 = local_68;
          if ((local_60 & 1) == 0) {
            puVar4 = puVar5;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar6 = puVar5;
            if (((ulong)puVar4 & 1) == 0) {
              puVar6 = (undefined *)0x0;
              FUN_10016f918(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
            }
            uVar7 = *(ulong *)(puVar6 + 0x10);
            puVar5 = puVar6;
            if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar7) {
              puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
              FUN_10016f918(puVar5,uVar7 + 1,1,puVar6);
            }
            *(ulong *)(puVar5 + 0x10) = uVar7 + 1;
            *(int *)(puVar5 + uVar7 * 8 + 0x20) = (int)lVar2;
            *(int *)(puVar5 + uVar7 * 8 + 0x24) = (int)((ulong)lVar2 >> 0x20);
          }
          lVar10 = lVar10 + 8;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        _swift_bridgeObjectRelease(lVar1);
      }
      _swift_bridgeObjectRelease(lVar1);
      if (*(long *)(puVar5 + 0x10) == 0) {
        _swift_bridgeObjectRelease(puVar5);
        uVar7 = 0;
        bVar8 = 1;
      }
      else {
        uVar7 = (ulong)*(uint *)(puVar5 + 0x20);
        _swift_bridgeObjectRelease(puVar5);
        bVar8 = 0;
      }
    }
  }
  return uVar7 | (ulong)bVar8 << 0x20;
}


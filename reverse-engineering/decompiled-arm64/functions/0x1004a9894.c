// rea decompile_all
// name: FUN_1004a9894
// address: 0x1004a9894
// body: available
// range: 0x1004a9894-0x1004a99af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1004a9894(void)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long unaff_x20;
  long lVar8;
  undefined8 *puVar9;
  
  lVar7 = *(long *)(unaff_x20 + _TtC8Settings30ToolbarItemStyleViewController::panes);
  lVar8 = *(long *)(lVar7 + 0x10);
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar8 != 0) {
    _swift_bridgeObjectRetain(lVar7);
    puVar9 = (undefined8 *)(lVar7 + 0x28);
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      uVar3 = puVar9[-1];
      uVar2 = *puVar9;
      _swift_getObjectType();
      FUN_1004a5f2c(uVar3,uVar2);
      puVar4 = puVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar5 = puVar6;
      if (((ulong)puVar4 & 1) == 0) {
        puVar5 = (undefined *)0x0;
        FUN_1004aa11c(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
      }
      uVar1 = *(ulong *)(puVar5 + 0x10);
      puVar6 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar1) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar5 + 0x18));
        FUN_1004aa11c(puVar6,uVar1 + 1,1,puVar5);
      }
      *(ulong *)(puVar6 + 0x10) = uVar1 + 1;
      *(undefined8 *)(puVar6 + uVar1 * 8 + 0x20) = uVar3;
      puVar9 = puVar9 + 2;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    _swift_bridgeObjectRelease(lVar7);
  }
  return puVar6;
}


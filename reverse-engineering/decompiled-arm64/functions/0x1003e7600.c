// rea decompile_all
// name: FUN_1003e7600
// address: 0x1003e7600
// body: available
// range: 0x1003e7600-0x1003e777b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e7600(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  lVar1 = 0;
  FUN_100344010();
  lVar7 = *(long *)(*(long *)(lVar1 + -8) + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = &stack0xffffffffffffffa0 + -(lVar7 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar9 = (long *)(puVar6 + -extraout_x12);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 != 0) {
    uVar11 = (ulong)*(byte *)(extraout_x8 + 0x50);
    lVar10 = param_1 + (uVar11 + 0x20 & (uVar11 ^ 0xffffffffffffffff));
    lVar12 = *(long *)(extraout_x8 + 0x48);
    _swift_bridgeObjectRetain(param_1);
    do {
      FUN_100341950(lVar10,plVar9);
      if (*plVar9 == 0) {
        lVar2 = 0;
        FUN_1004220ac();
        if (*(long *)(*(long *)((long)plVar9 + (long)*(int *)(lVar2 + 0x34)) + 0x10) != 0) {
          _swift_bridgeObjectRelease(param_1);
          FUN_10023d79c(plVar9,puVar6);
          uVar8 = uVar11 + 0x10 & ~uVar11;
          puVar3 = &DAT_1007371b8;
          _swift_allocObject(&DAT_1007371b8,uVar8 + lVar7,uVar11 | 7);
          FUN_10023d79c(puVar6,puVar3 + uVar8);
          puVar5 = &DAT_1007371e0;
          _swift_allocObject(&DAT_1007371e0,0x20,7);
          *(code **)(puVar5 + 0x10) = FUN_1003e7980;
          *(undefined **)(puVar5 + 0x18) = puVar3;
          pcVar4 = FUN_100003730;
          goto LAB_1003e775c;
        }
      }
      FUN_10023d864(plVar9);
      lVar10 = lVar10 + lVar12;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  pcVar4 = (code *)0x0;
  puVar5 = (undefined *)0x0;
LAB_1003e775c:
  auVar13._8_8_ = puVar5;
  auVar13._0_8_ = pcVar4;
  return auVar13;
}


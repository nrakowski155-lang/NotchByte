// rea decompile_all
// name: FUN_1000facc8
// address: 0x1000facc8
// body: available
// range: 0x1000facc8-0x1000faedb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1000facc8(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             uint param_5)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  code *pcVar7;
  bool bVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auStack_80 [16];
  undefined *local_70;
  
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar13 = *(ulong *)(param_1 + 0x10);
  if (uVar13 != 0) {
    puVar9 = param_1;
    uVar11 = 0;
    do {
      while( true ) {
        if (uVar13 <= uVar11) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1000faed8);
          (*pcVar7)();
        }
        uVar1 = uVar11 + 1;
        if (SCARRY8(uVar11,1)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1000faedc);
          (*pcVar7)();
        }
        puVar3 = *(undefined **)(param_1 + uVar11 * 0x10 + 0x20);
        puVar5 = *(undefined **)((long)(param_1 + uVar11 * 0x10 + 0x20) + 8);
        FUN_1000fa9f4();
        _swift_bridgeObjectRetain(puVar5);
        FUN_10049b258(auStack_80,param_2,param_3,param_4,param_5 & 1,&DAT_100713490,puVar9);
        puVar9 = local_70;
        lVar10 = *(long *)(local_70 + 0x10);
        uVar11 = uVar1;
        if (lVar10 != 0) break;
        _swift_bridgeObjectRelease(local_70);
LAB_1000fae20:
        puVar9 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar9 & 1) == 0) {
          puVar9 = (undefined *)0x0;
          FUN_1001b44d8(0,*(long *)(puVar6 + 0x10) + 1,1);
        }
        uVar4 = *(ulong *)(puVar6 + 0x10);
        if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar4) {
          puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
          FUN_1001b44d8(puVar9,uVar4 + 1,1);
        }
        *(ulong *)(puVar6 + 0x10) = uVar4 + 1;
        *(undefined **)(puVar6 + uVar4 * 0x10 + 0x20) = puVar3;
        *(undefined **)(puVar6 + uVar4 * 0x10 + 0x28) = puVar5;
        if (uVar1 == uVar13) {
          return puVar6;
        }
      }
                    /* WARNING: Load size is inaccurate */
      if (local_70[0x20] != puVar3 || local_70[0x28] != puVar5) {
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)local_70[0x20],(_StringGuts)local_70[0x28],
                           (_StringComparisonResult)(__int8)puVar3);
        if (!bVar8) {
          if (lVar10 != 1) {
            puVar12 = (undefined8 *)(puVar9 + 0x38);
            lVar14 = 1;
            do {
              lVar2 = lVar14 + 1;
              if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1,0x1000faed4);
                (*pcVar7)();
              }
              if (((undefined *)puVar12[-1] == puVar3 && (undefined *)*puVar12 == puVar5) ||
                 (bVar8 = Swift::_stringCompareWithSmolCheck
                                    ((undefined *)puVar12[-1],(undefined *)*puVar12,
                                     (_StringComparisonResult)(__int8)puVar3), bVar8))
              goto LAB_1000fad1c;
              lVar14 = lVar14 + 1;
              puVar12 = puVar12 + 2;
            } while (lVar2 != lVar10);
          }
          _swift_bridgeObjectRelease(puVar9);
          goto LAB_1000fae20;
        }
      }
LAB_1000fad1c:
      _swift_bridgeObjectRelease(puVar5);
      _swift_bridgeObjectRelease();
    } while (uVar1 != uVar13);
  }
  return puVar6;
}


// rea decompile_all
// name: FUN_10033d510
// address: 0x10033d510
// body: available
// range: 0x10033d510-0x10033d7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10033d510(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  
  lVar9 = *(long *)(param_1 + 0x10);
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar9 != 0) {
    _swift_bridgeObjectRetain();
    lVar11 = 0;
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      puVar10 = (ulong *)(param_1 + 0x20 + lVar11 * 0x28);
      uVar13 = *puVar10;
      uVar2 = puVar10[1];
      uVar1 = puVar10[2];
      uVar3 = puVar10[3];
      uVar12 = puVar10[4];
      uVar14 = uVar13;
      FUN_10034dfa0(uVar13,uVar2,uVar1,uVar3,uVar13,uVar2,uVar1,uVar3);
      if ((uVar14 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10033d7b0);
        (*pcVar4)();
      }
      uVar14 = *(ulong *)(puVar6 + 0x10);
      if (uVar14 == 0) {
LAB_10033d678:
        _swift_unknownObjectRetain_n(uVar13,2);
        _swift_bridgeObjectRetain_n(uVar12,2);
        puVar5 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar8 = puVar6;
        if (((ulong)puVar5 & 1) == 0) {
          puVar8 = (undefined *)0x0;
          FUN_1003350e0(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
        }
        uVar14 = *(ulong *)(puVar8 + 0x10);
        puVar6 = puVar8;
        if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar14) {
          puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
          FUN_1003350e0(puVar6,uVar14 + 1,1,puVar8);
        }
        *(ulong *)(puVar6 + 0x10) = uVar14 + 1;
        *(ulong *)(puVar6 + uVar14 * 0x28 + 0x20) = uVar13;
        *(ulong *)(puVar6 + uVar14 * 0x28 + 0x28) = uVar2;
        *(ulong *)(puVar6 + uVar14 * 0x28 + 0x30) = uVar1;
        *(ulong *)(puVar6 + uVar14 * 0x28 + 0x38) = uVar3;
        *(ulong *)(puVar6 + uVar14 * 0x28 + 0x40) = uVar12;
      }
      else {
        uVar17 = *(ulong *)(puVar6 + 0x20);
        FUN_10034dfa0(uVar17,*(undefined8 *)(puVar6 + 0x28),*(undefined8 *)(puVar6 + 0x30),
                      *(undefined8 *)(puVar6 + 0x38),uVar13,uVar2,uVar1,uVar3);
        if ((uVar17 & 1) == 0) {
          if (uVar14 != 1) {
            uVar17 = *(ulong *)(puVar6 + 0x48);
            FUN_10034dfa0(uVar17,*(undefined8 *)(puVar6 + 0x50),*(undefined8 *)(puVar6 + 0x58),
                          *(undefined8 *)(puVar6 + 0x60),uVar13,uVar2,uVar1,uVar3);
            if ((uVar17 & 1) != 0) {
              uVar17 = 1;
              goto LAB_10033d5f8;
            }
            if (uVar14 != 2) {
              puVar16 = (undefined8 *)(puVar6 + 0x88);
              uVar17 = 2;
              do {
                uVar7 = puVar16[-3];
                FUN_10034dfa0(uVar7,puVar16[-2],puVar16[-1],*puVar16,uVar13,uVar2,uVar1,uVar3);
                if ((uVar7 & 1) != 0) goto LAB_10033d5f8;
                if (uVar14 == uVar17) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10033d7b4);
                  (*pcVar4)();
                }
                puVar16 = puVar16 + 5;
                uVar17 = uVar17 + 1;
              } while (uVar14 != uVar17);
            }
          }
          goto LAB_10033d678;
        }
        uVar17 = 0;
LAB_10033d5f8:
        _swift_unknownObjectRetain_n(uVar13,5);
        _swift_bridgeObjectRetain_n(uVar12,4);
        puVar5 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar5 & 1) == 0) {
          FUN_100334dd4();
        }
        if (*(ulong *)(puVar6 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10033d7b8);
          (*pcVar4)();
        }
        uVar14 = *(ulong *)(puVar6 + uVar17 * 0x28 + 0x20);
        uVar15 = *(undefined8 *)(puVar6 + uVar17 * 0x28 + 0x40);
        *(ulong *)(puVar6 + uVar17 * 0x28 + 0x20) = uVar13;
        *(ulong *)(puVar6 + uVar17 * 0x28 + 0x28) = uVar2;
        *(ulong *)(puVar6 + uVar17 * 0x28 + 0x30) = uVar1;
        *(ulong *)(puVar6 + uVar17 * 0x28 + 0x38) = uVar3;
        *(ulong *)(puVar6 + uVar17 * 0x28 + 0x40) = uVar12;
        _swift_bridgeObjectRelease_n(uVar12,2);
        _swift_unknownObjectRelease_n(uVar13,4);
        _swift_bridgeObjectRelease(uVar15);
        uVar13 = uVar14;
      }
      lVar11 = lVar11 + 1;
      _swift_unknownObjectRelease(uVar13);
      _swift_bridgeObjectRelease(uVar12);
    } while (lVar11 != lVar9);
    _swift_bridgeObjectRelease(param_1);
  }
  return puVar6;
}


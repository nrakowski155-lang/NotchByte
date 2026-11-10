// rea decompile_all
// name: FUN_1003db804
// address: 0x1003db804
// body: available
// range: 0x1003db804-0x1003db9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003db804(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  code *pcVar8;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar11 = *(ulong *)(param_1 + 0x10);
  if (uVar11 != 0) {
    uVar9 = 0;
    do {
      if (uVar11 <= uVar9) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1003db9bc);
        (*pcVar8)();
      }
      uVar1 = uVar9 + 1;
      if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1003db9c0);
        (*pcVar8)();
      }
      lVar13 = *(long *)(param_2 + 0x10);
      if (lVar13 != 0) {
        puVar12 = (undefined8 *)(param_1 + 0x20 + uVar9 * 0x20);
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar4 = puVar12[2];
        uVar6 = puVar12[3];
        uVar9 = *(ulong *)(param_2 + 0x20);
        FUN_10034dfa0(uVar9,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),
                      *(undefined8 *)(param_2 + 0x38),uVar3,uVar5,uVar4,uVar6);
        if ((uVar9 & 1) == 0) {
          if (lVar13 != 1) {
            lVar14 = 1;
            puVar12 = (undefined8 *)(param_2 + 0x58);
            do {
              lVar2 = lVar14 + 1;
              if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1,0x1003db9b8);
                (*pcVar8)();
              }
              uVar9 = puVar12[-3];
              FUN_10034dfa0(uVar9,puVar12[-2],puVar12[-1],*puVar12,uVar3,uVar5,uVar4,uVar6);
              if ((uVar9 & 1) != 0) goto LAB_1003db924;
              lVar14 = lVar14 + 1;
              puVar12 = puVar12 + 4;
            } while (lVar2 != lVar13);
          }
        }
        else {
LAB_1003db924:
          _swift_unknownObjectRetain(uVar3);
          puVar10 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar10 & 1) == 0) {
            FUN_10037a1b0(0,*(long *)(puVar7 + 0x10) + 1,1);
          }
          uVar9 = *(ulong *)(puVar7 + 0x10);
          if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar9) {
            FUN_10037a1b0(1 < *(ulong *)(puVar7 + 0x18),uVar9 + 1,1);
          }
          *(ulong *)(puVar7 + 0x10) = uVar9 + 1;
          *(undefined8 *)(puVar7 + uVar9 * 0x20 + 0x20) = uVar3;
          *(undefined8 *)(puVar7 + uVar9 * 0x20 + 0x28) = uVar5;
          *(undefined8 *)(puVar7 + uVar9 * 0x20 + 0x30) = uVar4;
          *(undefined8 *)(puVar7 + uVar9 * 0x20 + 0x38) = uVar6;
        }
      }
      uVar9 = uVar1;
    } while (uVar1 != uVar11);
  }
  return puVar7;
}


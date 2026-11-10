// rea decompile_all
// name: FUN_1003eef10
// address: 0x1003eef10
// body: available
// range: 0x1003eef10-0x1003eefe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003eef10(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
  if (*(char *)(param_1 + 4) == '\x01') {
    lVar9 = *(long *)(param_2 + 0x10);
    if (lVar9 != 0) {
      uVar2 = *param_1;
      uVar4 = param_1[1];
      uVar3 = param_1[2];
      uVar5 = param_1[3];
      uVar7 = *(ulong *)(param_2 + 0x20);
      FUN_10034dfa0(uVar7,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),
                    *(undefined8 *)(param_2 + 0x38),uVar2,uVar4,uVar3,uVar5);
      if ((uVar7 & 1) != 0) goto LAB_1003eef6c;
      if (lVar9 != 1) {
        puVar10 = (undefined8 *)(param_2 + 0x58);
        lVar11 = 1;
        do {
          lVar1 = lVar11 + 1;
          if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1003eefe8);
            (*pcVar6)();
          }
          uVar7 = puVar10[-3];
          FUN_10034dfa0(uVar7,puVar10[-2],puVar10[-1],*puVar10,uVar2,uVar4,uVar3,uVar5);
          if ((uVar7 & 1) != 0) break;
          lVar11 = lVar11 + 1;
          puVar10 = puVar10 + 4;
        } while (lVar1 != lVar9);
        uVar8 = (uint)uVar7 ^ 1;
        goto LAB_1003eefc8;
      }
    }
    uVar8 = 1;
  }
  else {
LAB_1003eef6c:
    uVar8 = 0;
  }
LAB_1003eefc8:
  return uVar8 & 1;
}


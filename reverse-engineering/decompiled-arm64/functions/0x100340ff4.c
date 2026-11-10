// rea decompile_all
// name: FUN_100340ff4
// address: 0x100340ff4
// body: available
// range: 0x100340ff4-0x1003410eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100340ff4(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  lVar13 = *(long *)(param_1 + 0x10);
  if (lVar13 == *(long *)(param_2 + 0x10)) {
    if ((lVar13 != 0) && (param_1 != param_2)) {
      lVar14 = 0;
      do {
        if (lVar13 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003410ec);
          (*pcVar7)();
        }
        lVar1 = param_1 + lVar14;
        uVar9 = *(ulong *)(lVar1 + 0x50);
        uVar3 = *(undefined8 *)(lVar1 + 0x58);
        uVar11 = *(undefined8 *)(lVar1 + 0x60);
        bVar5 = *(byte *)(lVar1 + 0x40);
        uVar8 = *(ulong *)(lVar1 + 0x20);
        lVar2 = param_2 + lVar14;
        bVar6 = *(byte *)(lVar2 + 0x40);
        uVar10 = *(undefined8 *)(lVar2 + 0x50);
        uVar4 = *(undefined8 *)(lVar2 + 0x58);
        uVar12 = *(undefined8 *)(lVar2 + 0x60);
        FUN_10034dfa0(uVar8,*(undefined8 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x30),
                      *(undefined8 *)(lVar1 + 0x38),*(undefined8 *)(lVar2 + 0x20),
                      *(undefined8 *)(lVar2 + 0x28),*(undefined8 *)(lVar2 + 0x30),
                      *(undefined8 *)(lVar2 + 0x38));
        if ((uVar8 & 1) == 0) {
          return 0;
        }
        if (((bVar5 ^ bVar6) & 1) != 0) {
          return 0;
        }
        FUN_10034e458(uVar9,uVar3,uVar11,uVar10,uVar4,uVar12);
        if ((uVar9 & 1) == 0) goto LAB_1003410c4;
        lVar14 = lVar14 + 0x48;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    uVar10 = 1;
  }
  else {
LAB_1003410c4:
    uVar10 = 0;
  }
  return uVar10;
}


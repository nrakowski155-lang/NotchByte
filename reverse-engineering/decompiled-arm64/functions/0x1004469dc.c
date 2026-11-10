// rea decompile_all
// name: FUN_1004469dc
// address: 0x1004469dc
// body: available
// range: 0x1004469dc-0x100446b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004469dc(void)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long unaff_x20;
  
  uVar2 = *(ulong *)(unaff_x20 + 0x10);
  uVar10 = *(ulong *)(unaff_x20 + 0x18) >> 1;
  if (uVar2 == uVar10) {
LAB_1004469f8:
    pcVar1 = "Invalid encoding for OID subidentifier";
    puVar6 = (undefined8 *)0xd000000000000026;
    uVar9 = 0x16f;
  }
  else {
    if ((long)uVar10 <= (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100446b38);
      (*pcVar5)();
    }
    lVar7 = *(long *)(unaff_x20 + 8);
    uVar4 = uVar2;
    cVar3 = *(char *)(lVar7 + uVar2);
    while (cVar3 < '\0') {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar10) goto LAB_1004469f8;
      if ((long)uVar10 <= (long)uVar4) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100446b34);
        (*pcVar5)();
      }
      cVar3 = *(char *)(lVar7 + uVar4);
    }
    uVar10 = uVar4 + 1;
    if ((long)uVar10 < (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100446b3c);
      (*pcVar5)();
    }
    if ((long)uVar4 < -1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100446b40);
      (*pcVar5)();
    }
    if ((*(char *)(lVar7 + uVar2) != -0x80) && (uVar2 != uVar10)) {
      *(ulong *)(unaff_x20 + 0x10) = uVar10;
      FUN_10044a4d4(lVar7,uVar2,*(ulong *)(unaff_x20 + 0x18) & 1 | uVar10 * 2);
      return;
    }
    pcVar1 = "OID subidentifier encoded with leading 0 byte";
    puVar6 = (undefined8 *)0xd00000000000002d;
    uVar9 = 0x177;
  }
  FUN_100457f58(puVar6,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd000000000000020,
                0x80000001005aa550,uVar9);
  puVar8 = puVar6;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
  *puVar8 = puVar6;
  _swift_willThrow();
  return;
}


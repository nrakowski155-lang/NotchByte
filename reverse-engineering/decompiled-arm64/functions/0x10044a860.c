// rea decompile_all
// name: FUN_10044a860
// address: 0x10044a860
// body: available
// range: 0x10044a860-0x10044a997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044a860(long param_1)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x10);
  if (uVar6 < 2) {
    puVar3 = (undefined8 *)0xd000000000000037;
    FUN_10045804c(0xd000000000000037,0x80000001005bfad0,0xd000000000000020,0x80000001005aa550,0x9c);
    puVar4 = puVar3;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
    *puVar4 = puVar3;
    _swift_willThrow();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(ulong *)(param_1 + 0x20);
    if (SUB168(auVar1 * ZEXT816(0x28),8) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044a994);
      (*pcVar2)();
    }
    uVar5 = *(ulong *)(param_1 + 0x20) * 0x28;
    if (CARRY8(uVar5,*(ulong *)(param_1 + 0x28))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044a998);
      (*pcVar2)();
    }
    FUN_100446b40(uVar5 + *(ulong *)(param_1 + 0x28));
    lVar7 = uVar6 - 2;
    if (lVar7 != 0) {
      puVar4 = (undefined8 *)(param_1 + 0x30);
      do {
        FUN_100446b40(*puVar4);
        lVar7 = lVar7 + -1;
        puVar4 = puVar4 + 1;
      } while (lVar7 != 0);
    }
  }
  return;
}


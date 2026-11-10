// rea decompile_all
// name: FUN_10036a550
// address: 0x10036a550
// body: available
// range: 0x10036a550-0x10036a6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036a550(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  
  if (DAT_100772c00 == -1) {
    lVar9 = *(long *)(param_1 + 0x10);
    uVar2 = DAT_100783390;
    uVar3 = DAT_100783398;
    uVar4 = DAT_1007833a0;
    uVar5 = DAT_1007833a8;
  }
  else {
    _swift_once(&DAT_100772c00,FUN_10036f6b0);
    lVar9 = *(long *)(param_1 + 0x10);
    uVar2 = DAT_100783390;
    uVar3 = DAT_100783398;
    uVar4 = DAT_1007833a0;
    uVar5 = DAT_1007833a8;
  }
  DAT_100783390 = uVar2;
  DAT_100783398 = uVar3;
  DAT_1007833a0 = uVar4;
  DAT_1007833a8 = uVar5;
  if (lVar9 != 0) {
    plVar10 = (long *)(param_1 + 0x40);
    do {
      lVar1 = *plVar10;
      uVar6 = plVar10[-4];
      FUN_10034dfa0(uVar6,plVar10[-3],plVar10[-2],plVar10[-1],uVar2,uVar3,uVar4,uVar5);
      if ((uVar6 & 1) != 0) {
        if (*(long *)(lVar1 + 0x10) == 1) {
          _swift_unknownObjectRetain(*(undefined8 *)(lVar1 + 0x20));
          FUN_10036f960();
          return;
        }
        puVar7 = (undefined8 *)0xd000000000000031;
        FUN_100457cbc(0xd000000000000031,0x80000001005befc0,0xd000000000000018,0x80000001005bf000,
                      0x10e);
        puVar8 = puVar7;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
        *puVar8 = puVar7;
        _swift_willThrow();
        return;
      }
      plVar10 = plVar10 + 5;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_100437750
// address: 0x100437750
// body: available
// range: 0x100437750-0x1004378af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100437750(ulong param_1)

{
  long lVar1;
  code *pcVar2;
  undefined1 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *unaff_x20;
  undefined1 auStack_60 [32];
  
  pcVar2 = (code *)auStack_60;
  uVar3 = (param_1 & 0xff) != 0;
  uVar8 = *unaff_x20;
  uVar4 = *(ulong *)(uVar8 + 0x10);
  if ((bool)uVar3) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = uVar8;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar6 == 0) || (uVar5 = *(ulong *)(uVar8 + 0x18) >> 1, uVar5 < uVar4)) {
    FUN_1004314d0();
    uVar5 = *(ulong *)(uVar6 + 0x18) >> 1;
    uVar8 = uVar6;
  }
  uVar4 = *(ulong *)(uVar8 + 0x10);
  lVar1 = uVar5 - uVar4;
  if (uVar5 != uVar4) {
    if (lVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004378b0);
      (*pcVar2)();
    }
    if ((param_1 & 0xff) != 0) {
      uVar3 = false;
      *(char *)(uVar8 + 0x20 + uVar4) = (char)param_1;
      uVar4 = uVar4 + 1;
      *(ulong *)(uVar8 + 0x10) = uVar4;
      lVar7 = 1;
      goto LAB_1004377fc;
    }
    uVar3 = false;
  }
  if ((param_1 & 0xff) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437828);
    (*pcVar2)();
  }
  lVar7 = 0;
LAB_1004377fc:
  if (lVar7 == lVar1 && (bool)uVar3 != false) {
    FUN_100265bfc(auStack_60,uVar3,param_1);
    (*pcVar2)(auStack_60,0);
    lVar1 = uVar4 + 1;
    while( true ) {
      uVar6 = *(ulong *)(uVar8 + 0x18) >> 1;
      if ((long)uVar6 < lVar1) {
        uVar5 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
        FUN_1004314d0(uVar5,lVar1,1,uVar8);
        uVar6 = *(ulong *)(uVar5 + 0x18) >> 1;
        uVar8 = uVar5;
      }
      if ((long)uVar4 < (long)uVar6) break;
      *(ulong *)(uVar8 + 0x10) = uVar4;
    }
    *(undefined1 *)(uVar8 + uVar4 + 0x20) = uVar3;
    *(long *)(uVar8 + 0x10) = lVar1;
  }
  *unaff_x20 = uVar8;
  return;
}


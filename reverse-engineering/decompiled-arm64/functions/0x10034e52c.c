// rea decompile_all
// name: FUN_10034e52c
// address: 0x10034e52c
// body: available
// range: 0x10034e52c-0x10034e7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10034e7f0 to 0x10041fffc FUN_10041fffc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034e52c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar9 = param_2 >> 8;
  uVar12 = uVar9 + 0x3e;
  if (uVar9 != 0) {
    uVar12 = uVar9 - 1;
  }
  uVar1 = ((long)uVar12 >> 6) + 1;
  uVar6 = 0;
  FUN_100334ed0(0,uVar1 >> 3,0,PTR___swiftEmptyArrayStorage_1007028e8);
  uVar10 = uVar12 & 0xffffffffffffffc0;
  puVar11 = (ulong *)(param_1 + ((long)uVar12 >> 6) * 8);
  uVar12 = uVar1;
  do {
    if ((long)uVar1 < (long)uVar12) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10034e7c8);
      (*pcVar5)();
    }
    uVar13 = -(param_2 & 1);
    if ((long)uVar10 < (long)uVar9) {
      uVar13 = (*puVar11 & 0xff00ff00ff00ff00) >> 8 | (*puVar11 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = uVar13 >> 0x20 | uVar13 << 0x20;
    }
    uVar4 = *(ulong *)(uVar6 + 0x10);
    uVar2 = uVar4 + 1;
    uVar8 = uVar6;
    if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar4) {
      uVar8 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
      FUN_100334ed0(uVar8,uVar2,1,uVar6);
    }
    *(ulong *)(uVar8 + 0x10) = uVar2;
    *(char *)(uVar8 + uVar4 + 0x20) = (char)uVar13;
    uVar6 = uVar4 + 2;
    uVar7 = uVar8;
    if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar2) {
      uVar7 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
      FUN_100334ed0(uVar7,uVar6,1,uVar8);
    }
    *(ulong *)(uVar7 + 0x10) = uVar6;
    *(char *)(uVar7 + uVar2 + 0x20) = (char)(uVar13 >> 8);
    uVar2 = uVar4 + 3;
    uVar8 = uVar7;
    if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar6) {
      uVar8 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
      FUN_100334ed0(uVar8,uVar2,1,uVar7);
    }
    *(ulong *)(uVar8 + 0x10) = uVar2;
    *(char *)(uVar8 + uVar6 + 0x20) = (char)(uVar13 >> 0x10);
    uVar6 = uVar4 + 4;
    uVar7 = uVar8;
    if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar2) {
      uVar7 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
      FUN_100334ed0(uVar7,uVar6,1,uVar8);
    }
    *(ulong *)(uVar7 + 0x10) = uVar6;
    *(char *)(uVar7 + uVar2 + 0x20) = (char)(uVar13 >> 0x18);
    uVar2 = uVar4 + 5;
    uVar8 = uVar7;
    if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar6) {
      uVar8 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
      FUN_100334ed0(uVar8,uVar2,1,uVar7);
    }
    *(ulong *)(uVar8 + 0x10) = uVar2;
    *(char *)(uVar8 + uVar6 + 0x20) = (char)(uVar13 >> 0x20);
    uVar6 = uVar4 + 6;
    uVar7 = uVar8;
    if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar2) {
      uVar7 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
      FUN_100334ed0(uVar7,uVar6,1,uVar8);
    }
    *(ulong *)(uVar7 + 0x10) = uVar6;
    *(char *)(uVar7 + uVar2 + 0x20) = (char)(uVar13 >> 0x28);
    uVar2 = uVar4 + 7;
    uVar8 = uVar7;
    if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar6) {
      uVar8 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
      FUN_100334ed0(uVar8,uVar2,1,uVar7);
    }
    *(ulong *)(uVar8 + 0x10) = uVar2;
    *(char *)(uVar8 + uVar6 + 0x20) = (char)(uVar13 >> 0x30);
    lVar3 = uVar4 + 8;
    uVar6 = uVar8;
    if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar2) {
      uVar6 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
      FUN_100334ed0(uVar6,lVar3,1,uVar8);
    }
    *(long *)(uVar6 + 0x10) = lVar3;
    *(char *)(uVar6 + 0x20 + uVar2) = (char)(uVar13 >> 0x38);
    uVar10 = uVar10 - 0x40;
    puVar11 = puVar11 + -1;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  FUN_10041fffc(uVar6,uVar6 + 0x20,0,lVar3 * 2 | 1);
  return;
}


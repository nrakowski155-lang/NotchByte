// rea decompile_all
// name: FUN_100427388
// address: 0x100427388
// body: available
// range: 0x100427388-0x1004274bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100427388(long param_1)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  lVar3 = param_1 + -100;
  if (SBORROW8(param_1,100)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004274a8);
    (*pcVar1)();
  }
  uVar4 = lVar3 % 400;
  uVar2 = uVar4 + 400;
  if (-1 < (long)uVar4) {
    uVar2 = uVar4;
  }
  if (uVar2 == 0) {
    lVar6 = 0;
    uVar2 = 1;
    lVar5 = 0;
    goto LAB_100427430;
  }
  uVar7 = uVar2 - 300;
  if ((long)uVar2 < 300) {
    uVar7 = uVar2 - 200;
    if (199 < (long)uVar2) {
      lVar6 = 0x30;
      goto joined_r0x0001004273fc;
    }
    uVar7 = uVar2 - 100;
    if (99 < (long)uVar2) {
      lVar6 = 0x18;
      if (uVar7 != 0) goto LAB_100427400;
      goto LAB_100427428;
    }
    lVar6 = 0;
    uVar7 = uVar2;
  }
  else {
    lVar6 = 0x48;
joined_r0x0001004273fc:
    if (uVar7 == 0) {
LAB_100427428:
      lVar5 = 0;
      uVar2 = 0;
      goto LAB_100427430;
    }
  }
LAB_100427400:
  lVar5 = (long)((ulong)(uint)(int)(short)((short)uVar7 + ((ushort)((short)uVar7 >> 0xf) >> 0xd & 3)
                                          ) << 0x20) >> 0x22;
  uVar2 = (ulong)((uVar7 & 3) == 0);
LAB_100427430:
  lVar8 = lVar3 * 0x1e13380;
  if (SUB168(SEXT816(lVar3) * SEXT816(0x1e13380),8) != lVar8 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004274ac);
    (*pcVar1)();
  }
  lVar5 = (lVar5 + (lVar3 / 400 + ((long)uVar4 >> 0x3f)) * 0x61 + lVar6) - uVar2;
  lVar3 = lVar5 * 0x15180;
  if (SUB168(SEXT816(lVar5) * SEXT816(0x15180),8) != lVar3 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004274b0);
    (*pcVar1)();
  }
  lVar5 = lVar8 + lVar3;
  if (SCARRY8(lVar8,lVar3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004274b4);
    (*pcVar1)();
  }
  if (!SCARRY8(lVar5,0x386d4380)) {
    if (!SCARRY8(lVar5 + 0x386d4380,0x15180)) {
      return lVar5 + 0x386e9500;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004274bc);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004274b8);
  (*pcVar1)();
}


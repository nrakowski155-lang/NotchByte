// rea decompile_all
// name: FUN_1003a4890
// address: 0x1003a4890
// body: available
// range: 0x1003a4890-0x1003a4963 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a4890(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  Hasher HVar6;
  long lVar7;
  undefined8 *unaff_x20;
  __uint8 *p_Var8;
  long lVar9;
  ulong uVar10;
  
  HVar6.unknown = (undefined *)*unaff_x20;
  lVar1 = unaff_x20[4];
  uVar3 = unaff_x20[5];
  uVar2 = unaff_x20[6];
  uVar4 = unaff_x20[7];
  FUN_10034dfbc(param_1,HVar6.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  if (lVar1 == 0) {
    Swift::Hasher::_combine(0,HVar6);
  }
  else {
    Swift::Hasher::_combine(1,HVar6);
    FUN_10034dfbc(param_1,lVar1,uVar3,uVar2,uVar4);
  }
  FUN_10034dfbc(param_1,unaff_x20[8],unaff_x20[9],unaff_x20[10],unaff_x20[0xb]);
  HVar6.unknown = (undefined *)unaff_x20[0xc];
  FUN_10034dfbc(param_1,HVar6.unknown,unaff_x20[0xd],unaff_x20[0xe],unaff_x20[0xf]);
  lVar1 = unaff_x20[0x12];
  uVar10 = (ulong)unaff_x20[0x13] >> 1;
  if (!SBORROW8(uVar10,lVar1)) {
    lVar9 = unaff_x20[0x11];
    Swift::Hasher::_combine(uVar10 - lVar1,HVar6);
    lVar7 = uVar10 - lVar1;
    if (lVar7 != 0) {
      if ((long)uVar10 < lVar1) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1003a4964);
        (*pcVar5)();
      }
      p_Var8 = (__uint8 *)(lVar9 + lVar1);
      do {
        Swift::Hasher::_combine(*p_Var8,HVar6);
        lVar7 = lVar7 + -1;
        p_Var8 = p_Var8 + 1;
      } while (lVar7 != 0);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x1003a4960);
  (*pcVar5)();
}


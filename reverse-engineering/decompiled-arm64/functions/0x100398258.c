// rea decompile_all
// name: FUN_100398258
// address: 0x100398258
// body: available
// range: 0x100398258-0x1003982df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100398258(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  Hasher HVar3;
  long lVar4;
  undefined8 *unaff_x20;
  __uint8 *p_Var5;
  long lVar6;
  ulong uVar7;
  
  HVar3.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(param_1,HVar3.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  Swift::Hasher::_combine(*(byte *)(unaff_x20 + 4) & 1,HVar3);
  lVar1 = unaff_x20[7];
  uVar7 = (ulong)unaff_x20[8] >> 1;
  if (SBORROW8(uVar7,lVar1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003982dc);
    (*pcVar2)();
  }
  lVar6 = unaff_x20[6];
  Swift::Hasher::_combine(uVar7 - lVar1,HVar3);
  lVar4 = uVar7 - lVar1;
  if (lVar4 != 0) {
    if ((long)uVar7 < lVar1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003982e0);
      (*pcVar2)();
    }
    p_Var5 = (__uint8 *)(lVar6 + lVar1);
    do {
      Swift::Hasher::_combine(*p_Var5,HVar3);
      lVar4 = lVar4 + -1;
      p_Var5 = p_Var5 + 1;
    } while (lVar4 != 0);
  }
  return;
}


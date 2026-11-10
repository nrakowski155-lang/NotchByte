// rea decompile_all
// name: FUN_100420074
// address: 0x100420074
// body: available
// range: 0x100420074-0x100420273 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100420074(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  
  uVar2 = (uint)(param_3 >> 0x20);
  uVar13 = uVar2 >> 0x1e;
  lVar6 = param_2;
  uVar8 = param_3;
  if (uVar2 >> 0x1e < 2) {
    if (uVar13 != 0) {
      iVar11 = (int)param_2;
      iVar10 = (int)((ulong)param_2 >> 0x20);
      iVar1 = iVar10 - iVar11;
      if (SBORROW4(iVar10,iVar11)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100420274);
        (*pcVar3)();
      }
      uVar12 = (long)((ulong)(uint)(iVar1 - (iVar1 >> 0x1f)) << 0x20) >> 0x21;
      lVar4 = (long)iVar11;
      goto LAB_100420134;
    }
    uVar12 = param_3 >> 0x31 & 0x7f;
    lVar4 = 0;
    uVar5 = uVar12;
    __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
              ();
    FUN_1000863a4(param_2,param_3);
    FUN_10041e768();
    uVar14 = param_3 >> 0x30 & 0xff;
  }
  else {
    if (uVar13 != 2) {
      lVar4 = 0;
      uVar5 = 0;
      __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
                ();
      FUN_1000863a4(param_2,param_3);
      FUN_10041e768();
      uVar14 = 0;
      uVar12 = 0;
      goto LAB_100420204;
    }
    lVar4 = *(long *)(param_2 + 0x10);
    if (SBORROW8(*(long *)(param_2 + 0x18),lVar4)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100420270);
      (*pcVar3)();
    }
    uVar12 = (*(long *)(param_2 + 0x18) - lVar4) / 2;
LAB_100420134:
    FUN_10008645c(param_2,param_3);
    if ((long)uVar12 < lVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100420268);
      (*pcVar3)();
    }
    uVar5 = uVar12;
    __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
              ();
    FUN_1000863a4(param_2,param_3);
    FUN_10041e768();
    if (param_3 >> 0x3e == 2) {
      uVar14 = *(ulong *)(param_2 + 0x18);
    }
    else {
      uVar14 = param_2 >> 0x20;
    }
    FUN_10008645c(param_2,param_3);
  }
  if ((long)uVar14 < (long)uVar12) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10042026c);
    (*pcVar3)();
  }
LAB_100420204:
  lVar7 = param_2;
  uVar9 = param_3;
  __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data()
  ;
  FUN_1000863a4(param_2,param_3);
  FUN_10041e768();
  *param_1 = lVar4;
  param_1[1] = uVar5;
  param_1[2] = lVar6;
  param_1[3] = uVar8;
  param_1[4] = uVar12;
  param_1[5] = uVar14;
  param_1[6] = lVar7;
  param_1[7] = uVar9;
  return;
}


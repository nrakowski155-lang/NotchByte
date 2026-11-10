// rea decompile_all
// name: FUN_1002fc91c
// address: 0x1002fc91c
// body: available
// range: 0x1002fc91c-0x1002fca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002fc91c(undefined8 *param_1,char *param_2,va_list param_3,int param_4)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  ulong uVar9;
  
  pcVar1 = FUN_1002fc430;
  bVar4 = param_4 != 0;
  if (bVar4) {
    pcVar1 = (code *)PTR__malloc_1006fe588;
  }
  pcVar2 = FUN_1002fc508;
  if (bVar4) {
    pcVar2 = (code *)PTR__free_1006fe4e0;
  }
  pcVar3 = FUN_1002fc56c;
  if (bVar4) {
    pcVar3 = (code *)PTR__realloc_1006fe678;
  }
  pcVar6 = (char *)0x40;
  (*pcVar1)();
  if ((pcVar6 != (char *)0x0) && (uVar5 = _vsnprintf(pcVar6,0x40,param_2,param_3), -1 < (int)uVar5))
  {
    if (uVar5 < 0x40) {
      uVar9 = 0x40;
    }
    else {
      uVar9 = (ulong)(uVar5 + 1);
      pcVar7 = pcVar6;
      (*pcVar3)(pcVar6,uVar9);
      if (pcVar7 == (char *)0x0) goto LAB_1002fca04;
      uVar5 = _vsnprintf(pcVar7,uVar9,param_2,param_3);
      pcVar6 = pcVar7;
    }
    if ((-1 < (int)uVar5) && (uVar5 < uVar9)) {
      *param_1 = pcVar6;
      return (ulong)uVar5;
    }
  }
LAB_1002fca04:
  (*pcVar2)(pcVar6);
  *param_1 = 0;
  piVar8 = ___error();
  *piVar8 = 0xc;
  return 0xffffffff;
}


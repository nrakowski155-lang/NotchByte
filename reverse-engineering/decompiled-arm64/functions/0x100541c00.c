// rea decompile_all
// name: FUN_100541c00
// address: 0x100541c00
// body: available
// range: 0x100541c00-0x100541cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100541c00(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  uVar2 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar2 >> 0x11 & 1) == 0) {
    lVar6 = *param_2;
    lVar1 = param_2[1];
    lVar8 = param_2[2];
    lVar4 = param_2[3];
    FUN_100528a48(lVar6,lVar1,lVar8,(char)lVar4);
    *param_1 = lVar6;
    param_1[1] = lVar1;
    param_1[2] = lVar8;
    *(char *)(param_1 + 3) = (char)lVar4;
    iVar3 = *(int *)(param_3 + 0x14);
    puVar5 = &DAT_100780870;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar5 + -8) + 0x10))
              ((long)param_1 + (long)iVar3,(long)param_2 + (long)iVar3,puVar5);
  }
  else {
    lVar6 = *param_2;
    *param_1 = lVar6;
    uVar7 = (ulong)uVar2 & 0xff;
    param_1 = (long *)(lVar6 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}


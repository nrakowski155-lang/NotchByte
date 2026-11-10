// rea decompile_all
// name: FUN_10030674c
// address: 0x10030674c
// body: available
// range: 0x10030674c-0x1003067c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030674c(undefined8 *param_1,int param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  mach_header *pmVar9;
  undefined8 uVar10;
  
  lVar5 = 0;
  *param_1 = 0;
  uVar10 = 0x300000002;
  pmVar9 = &__mh_execute_header;
  do {
    puVar4 = (undefined8 *)((long)param_1 + lVar5 + 8);
    puVar4[1] = uVar10;
    *puVar4 = pmVar9;
    pmVar9 = (mach_header *)CONCAT44((int)((ulong)pmVar9 >> 0x20) + 4,(int)pmVar9 + 4);
    uVar10 = CONCAT44((int)((ulong)uVar10 >> 0x20) + 4,(int)uVar10 + 4);
    lVar5 = lVar5 + 0x10;
  } while (lVar5 != 0x400);
  lVar5 = 0;
  uVar7 = 0;
  uVar6 = 0;
  do {
    iVar3 = *(int *)((long)param_1 + lVar5 + 8);
    uVar1 = (uint)*(byte *)(param_3 + uVar6) + iVar3 + uVar7;
    uVar7 = uVar1 & 0xff;
    uVar2 = 0;
    if ((int)uVar6 + 1 != param_2) {
      uVar2 = (int)uVar6 + 1;
    }
    uVar6 = (ulong)uVar2;
    uVar8 = (ulong)uVar1 & 0xff;
    *(undefined4 *)((long)param_1 + lVar5 + 8) = *(undefined4 *)((long)param_1 + uVar8 * 4 + 8);
    *(int *)((long)param_1 + uVar8 * 4 + 8) = iVar3;
    lVar5 = lVar5 + 4;
  } while (lVar5 != 0x400);
  return;
}


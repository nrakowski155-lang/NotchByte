// rea decompile_all
// name: FUN_10029aa78
// address: 0x10029aa78
// body: available
// range: 0x10029aa78-0x10029aca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10029aa78(long param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  
  if (param_1 - 0x3afff44180U < 0xffffffb686974280) {
    return 0;
  }
  uVar6 = param_1 % 0x15180;
  uVar1 = uVar6 + 0x15180;
  if (-1 < (long)uVar6) {
    uVar1 = uVar6;
  }
  lVar9 = param_1 / 0x15180 + ((long)uVar6 >> 0x3f);
  uVar6 = lVar9 + 0xafa6cU;
  if (lVar9 < -0xafa6b) {
    uVar6 = (ulong)((int)lVar9 + 0x8bfbc);
  }
  iVar5 = (int)uVar6 / 0x23ab1;
  lVar9 = lVar9 + 0xafa6cU + (long)iVar5 * -0x23ab1;
  iVar7 = (int)lVar9;
  iVar4 = (int)((ulong)((long)iVar7 * 0x4c73064f) >> 0x20) - iVar7;
  iVar10 = (int)((ulong)((long)iVar7 * 0x1a537e05) >> 0x20) - iVar7;
  iVar4 = ((iVar4 >> 10) - (iVar4 >> 0x1f)) + iVar7 +
          iVar7 / 0x8eac + ((iVar10 >> 0x11) - (iVar10 >> 0x1f));
  iVar10 = (int)((ulong)((long)iVar4 * 0x4c73064f) >> 0x20) - iVar4;
  lVar9 = lVar9 + ((iVar10 >> 10) - (iVar10 >> 0x1f)) + (long)(iVar4 / 0x8e94) +
          (long)(iVar4 / 0x16d) * -0x16d;
  iVar8 = (int)lVar9;
  iVar7 = (iVar8 * 5 + 2) / 0x99;
  iVar10 = 3;
  if (0x131 < lVar9) {
    iVar10 = -9;
  }
  iVar10 = iVar7 + iVar10;
  uVar11 = (uint)((uVar1 & 0xffffffff) / 0xe10);
  uVar3 = (int)uVar1 + uVar11 * -0xe10;
  uVar2 = (uVar3 & 0xffff) / 0x3c;
  iVar7 = (int)((ulong)((long)(iVar7 * 0x99 + 2) * -0x66666667) >> 0x20);
  *param_2 = uVar3 + uVar2 * -0x3c & 0xffff;
  param_2[1] = uVar2;
  iVar4 = iVar4 / 0x16d + iVar5 * 400;
  if (iVar10 < 3) {
    iVar4 = iVar4 + 1;
  }
  param_2[2] = uVar11;
  param_2[3] = iVar8 + ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1;
  param_2[4] = iVar10 - 1;
  param_2[5] = iVar4 - 0x76c;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  return 1;
}


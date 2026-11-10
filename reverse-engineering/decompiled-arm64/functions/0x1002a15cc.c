// rea decompile_all
// name: FUN_1002a15cc
// address: 0x1002a15cc
// body: available
// range: 0x1002a15cc-0x1002a16c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002a15cc(ulong *param_1,byte *param_2,code *param_3,code *param_4)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  byte *pbVar8;
  
  if (param_2 != (byte *)0x0) {
    bVar2 = *param_2;
    if (bVar2 == 0) {
      return 0;
    }
    uVar1 = (uint)(bVar2 == 0x2d);
    if (bVar2 == 0x2d) {
      param_2 = param_2 + 1;
    }
    lVar5 = (ulong)uVar1 - 0x7fffffff;
    iVar7 = 1;
    pbVar8 = param_2;
    do {
      uVar4 = (ulong)*pbVar8;
      (*param_4)();
      iVar7 = iVar7 + -1;
      bVar3 = lVar5 != 0;
      lVar5 = lVar5 + 1;
      pbVar8 = pbVar8 + 1;
    } while ((int)uVar4 != 0 && bVar3);
    if (param_1 == (ulong *)0x0) {
      return uVar1 - iVar7;
    }
    uVar6 = *param_1;
    if (uVar6 == 0) {
      FUN_1002c7d78();
      if (uVar4 == 0) {
        return 0;
      }
    }
    else {
      FUN_1002c8138(uVar6);
      uVar4 = uVar6;
    }
    uVar6 = uVar4;
    (*param_3)(uVar4,param_2,-iVar7);
    if ((int)uVar6 != 0) {
      FUN_1002c8554(uVar4);
      uVar6 = uVar4;
      FUN_1002c8c40();
      if ((int)uVar6 == 0) {
        *(uint *)(uVar4 + 0x10) = uVar1;
      }
      *param_1 = uVar4;
      return uVar1 - iVar7;
    }
    if (*param_1 == 0) {
      FUN_1002c7db4(uVar4);
    }
  }
  return 0;
}


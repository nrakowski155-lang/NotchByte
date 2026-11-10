// rea decompile_all
// name: FUN_1002d37c4
// address: 0x1002d37c4
// body: available
// range: 0x1002d37c4-0x1002d39ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d39ec to 0x10032d9c8 FUN_10032d9c8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d37c4(long *param_1,long param_2,undefined8 param_3,long param_4,void *param_5,
                  int param_6)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  
  if (param_6 == -1) {
    uVar9 = *(uint *)((long)param_1 + 0x1c);
  }
  else {
    uVar9 = (uint)(param_6 != 0);
    *(uint *)((long)param_1 + 0x1c) = (uint)(param_6 != 0);
  }
  lVar8 = *param_1;
  if (param_2 == 0) {
    if (lVar8 == 0) {
      uVar6 = 0x72;
      uVar7 = 0xb7;
LAB_1002d3934:
      FUN_1002bae20(0x1e,0,uVar6,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/cipher.c"
                    ,uVar7);
      return;
    }
  }
  else {
    if (lVar8 != 0) {
      FUN_1002d3600(param_1);
      *(uint *)((long)param_1 + 0x1c) = uVar9;
    }
    *param_1 = param_2;
    uVar2 = (ulong)*(uint *)(param_2 + 0x10);
    if (*(uint *)(param_2 + 0x10) == 0) {
      param_1[2] = 0;
      lVar8 = param_2;
    }
    else {
      FUN_1002fc430();
      param_1[2] = uVar2;
      if (uVar2 == 0) {
        *param_1 = 0;
        return;
      }
      lVar8 = *param_1;
    }
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 4) = 0;
    if ((*(byte *)(lVar8 + 0x15) >> 1 & 1) != 0) {
      plVar3 = param_1;
      FUN_1002d39f0(param_1,0,0,0);
      if ((int)plVar3 == 0) {
        *param_1 = 0;
        uVar6 = 0x6b;
        uVar7 = 0xb2;
        goto LAB_1002d3934;
      }
      lVar8 = *param_1;
    }
  }
  if (0x10 < *(uint *)(lVar8 + 4) || (1 << (ulong)(*(uint *)(lVar8 + 4) & 0x1f) & 0x10102U) == 0)
  goto LAB_1002d39ec;
  if ((*(uint *)(lVar8 + 0x14) >> 8 & 1) != 0) goto LAB_1002d3998;
  uVar1 = *(uint *)(lVar8 + 0x14) & 0x3f;
  plVar3 = param_1;
  if (uVar1 < 3) {
    if (uVar1 < 2) goto LAB_1002d3998;
    if (uVar1 != 2) {
      return;
    }
LAB_1002d394c:
    plVar4 = param_1;
    FUN_1002d3a94();
    if (0x10 < (uint)plVar4) {
      FUN_10032d9a0();
LAB_1002d39ec:
                    /* WARNING: Subroutine does not return */
      FUN_10032d9c8();
    }
    if ((param_5 != (void *)0x0) && (plVar4 = param_1, FUN_1002d3a94(), (int)plVar4 != 0)) {
      _memcpy((void *)((long)param_1 + 0x24),param_5,(ulong)plVar4 & 0xffffffff);
    }
    FUN_1002d3a94();
    if ((int)plVar3 == 0) goto LAB_1002d3998;
    pvVar5 = (void *)((long)param_1 + 0x24);
  }
  else {
    if (1 < uVar1 - 4) {
      if (uVar1 != 3) {
        return;
      }
      *(undefined4 *)(param_1 + 0xd) = 0;
      goto LAB_1002d394c;
    }
    *(undefined4 *)(param_1 + 0xd) = 0;
    if ((param_5 == (void *)0x0) || (FUN_1002d3a94(), pvVar5 = param_5, (int)plVar3 == 0))
    goto LAB_1002d3998;
  }
  _memcpy((void *)((long)param_1 + 0x34),pvVar5,(ulong)plVar3 & 0xffffffff);
LAB_1002d3998:
  if (((param_4 == 0) && (-1 < *(char *)(*param_1 + 0x14))) ||
     (plVar3 = param_1, (**(code **)(*param_1 + 0x20))(param_1,param_4,param_5,uVar9),
     (int)plVar3 != 0)) {
    *(undefined4 *)((long)param_1 + 100) = 0;
    *(undefined4 *)((long)param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x12) = 0;
  }
  return;
}


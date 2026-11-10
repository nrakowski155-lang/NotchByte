// rea decompile_all
// name: thunk_FUN_1002d180c
// address: 0x1002d19c4
// body: available
// range: 0x1002d19c4-0x1002d19c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1002d180c(long *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  if (param_3 - 2U < 0xfffffffd) {
    uVar6 = 0x42;
    uVar7 = 0x83;
  }
  else if (param_4 < 2) {
    if (param_2 == 0) {
      FUN_1002c8138(param_1);
      return;
    }
    if (param_2 < 0x7fffffc1) {
      uVar2 = param_2 + 0x7e;
      if (-0x40 < param_2) {
        uVar2 = param_2 + 0x3f;
      }
      uVar4 = -(param_2 - 1U);
      uVar1 = param_2 - 1U & 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = -(uVar4 & 0x3f);
      }
      lVar3 = (long)((ulong)uVar2 << 0x20) >> 0x26;
      plVar5 = param_1;
      FUN_1002c7ebc(param_1,lVar3);
      if ((int)plVar5 == 0) {
        return;
      }
      uVar2 = (int)uVar2 >> 6;
      uVar9 = 0xffffffffffffffff;
      if ((int)uVar1 < 0x3f) {
        uVar9 = ~(-1L << ((ulong)(uVar1 + 1) & 0x3f));
      }
      FUN_1002ec448(*param_1,lVar3 << 3);
      puVar8 = (ulong *)*param_1;
      uVar9 = puVar8[lVar3 + -1] & uVar9;
      puVar8[lVar3 + -1] = uVar9;
      if (param_3 != -1) {
        if ((param_2 < 2) || (param_3 != 1)) {
          uVar10 = 1L << ((ulong)uVar1 & 0x3f);
        }
        else {
          if (uVar1 == 0) {
            puVar8[lVar3 + -1] = uVar9 | 1;
            puVar8[(ulong)uVar2 - 2] = puVar8[(ulong)uVar2 - 2] | 0x8000000000000000;
            goto LAB_1002d1984;
          }
          uVar10 = 3L << ((ulong)(uVar1 - 1) & 0x3f);
        }
        puVar8[lVar3 + -1] = uVar9 | uVar10;
      }
LAB_1002d1984:
      if (param_4 == 1) {
        *puVar8 = *puVar8 | 1;
      }
      *(undefined4 *)(param_1 + 2) = 0;
      *(uint *)(param_1 + 1) = uVar2;
      return;
    }
    uVar6 = 0x66;
    uVar7 = 0x92;
  }
  else {
    uVar6 = 0x42;
    uVar7 = 0x88;
  }
  FUN_1002bae20(3,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/random.c"
                ,uVar7);
  return;
}


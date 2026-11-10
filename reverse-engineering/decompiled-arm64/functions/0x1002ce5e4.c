// rea decompile_all
// name: FUN_1002ce5e4
// address: 0x1002ce5e4
// body: available
// range: 0x1002ce5e4-0x1002ce7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002ce5e4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  uVar5 = param_2;
  FUN_1002c8d00();
  if ((int)uVar5 == 0) {
    uVar5 = 0x68;
    uVar6 = 0x49;
  }
  else {
    uVar5 = param_2;
    FUN_1002c83f4();
    if ((int)uVar5 == 0) {
      FUN_1002c8ec8(param_3);
      puVar2 = param_3;
      FUN_1002c8f6c();
      puVar3 = param_3;
      FUN_1002c8f6c();
      if (((puVar3 == (undefined8 *)0x0) ||
          (puVar4 = puVar2, FUN_1002c7e50(puVar2,param_1), puVar4 == (undefined8 *)0x0)) ||
         (puVar4 = puVar3, FUN_1002c7e50(puVar3,param_2), puVar4 == (undefined8 *)0x0)) {
LAB_1002ce7c0:
        iVar1 = -2;
      }
      else {
        puVar4 = puVar2;
        FUN_1002c8c40();
        iVar1 = (int)puVar4;
        iVar10 = 1;
        while (puVar4 = puVar2, iVar1 == 0) {
          uVar9 = 0xffffffff;
          do {
            uVar9 = uVar9 + 1;
            puVar2 = puVar4;
            FUN_1002d23d4(puVar4,uVar9);
          } while ((int)puVar2 == 0);
          puVar2 = puVar4;
          FUN_1002d2074(puVar4,puVar4,uVar9);
          if ((int)puVar2 == 0) goto LAB_1002ce7c0;
          if ((uVar9 & 1) != 0) {
            if (*(int *)(puVar3 + 1) == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(ulong *)*puVar3;
            }
            iVar10 = *(int *)((long)&PTR___mh_execute_header_10063dc98 + (uVar7 & 7) * 4) * iVar10;
          }
          if (*(int *)(puVar4 + 2) == 0) {
            if (*(int *)(puVar4 + 1) == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = (uint)*(undefined8 *)*puVar4;
            }
          }
          else {
            if (*(int *)(puVar4 + 1) == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = (uint)*(undefined8 *)*puVar4;
            }
            uVar9 = ~uVar9;
          }
          if (*(int *)(puVar3 + 1) == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = (uint)*(undefined8 *)*puVar3;
          }
          puVar2 = puVar3;
          FUN_1002c94f0(puVar3,puVar3,puVar4,param_3);
          if ((int)puVar2 == 0) goto LAB_1002ce7c0;
          iVar8 = -iVar10;
          if ((uVar9 & uVar11 & 2) == 0) {
            iVar8 = iVar10;
          }
          *(undefined4 *)(puVar4 + 2) = 0;
          puVar2 = puVar3;
          FUN_1002c8c40();
          iVar1 = (int)puVar2;
          puVar2 = puVar3;
          puVar3 = puVar4;
          iVar10 = iVar8;
        }
        iVar8 = (int)puVar3;
        FUN_1002c8c48();
        iVar1 = 0;
        if (iVar8 != 0) {
          iVar1 = iVar10;
        }
      }
      FUN_1002c9060(param_3);
      return iVar1;
    }
    uVar5 = 0x6d;
    uVar6 = 0x4f;
  }
  FUN_1002bae20(3,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/jacobi.c"
                ,uVar6);
  return -2;
}


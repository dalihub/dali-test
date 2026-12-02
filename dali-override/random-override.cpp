/*
 * Copyright (c) 2026 Samsung Electronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

// CLASS HEADER
#include <dali/public-api/math/random.h>

// EXTERNAL INCLUDES
#include <cstdint>
#include <cstdlib>

namespace DALI_NAMESPACE
{
namespace Random
{
float Range(float f0, float f1)
{
  float minf = f0 < f1 ? f0 : f1;
  float maxf = f0 > f1 ? f0 : f1;

  int32_t randValue = ::rand();
  return static_cast<float>(randValue & 0xfff) * (1.0f / 4095.0f) *
           (maxf - minf) +
         minf;
}
} // namespace Random
} // namespace DALI_NAMESPACE
